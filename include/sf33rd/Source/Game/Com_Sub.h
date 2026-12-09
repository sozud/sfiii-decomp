#ifndef COM_SUB_H
#define COM_SUB_H

#include "structs.h"
#include "types.h"

#if defined(TARGET_DC)
void End_Pattern();
#else
void End_Pattern(PLW* wk);
#endif
#if defined(TARGET_DC)
void Next_Be_Passive();
#else
void Next_Be_Passive(PLW* wk, s32);
#endif
void Turn_Over_On(PLW* wk);
#if defined(TARGET_DC)
void Only_Shot();
#else
void Only_Shot(PLW* wk, s16 Lever_Data);
#endif
#if defined(TARGET_DC)
void Lever_On();
#else
void Lever_On(PLW* wk, u16 LR_Lever, u16 UD_Lever);
#endif
void Lever_Off(PLW* wk);
void Pierce_On(PLW* wk);
void Setup_DENJIN_LEVEL(PLW* wk);
#if defined(TARGET_DC)
void Push_Shot();
#else
void Push_Shot(PLW* wk, s16 Power_Level);
#endif
#if defined(TARGET_DC)
void Keep_Away();
#else
void Keep_Away(PLW* wk, s16 Target_Pos, s16 Option);
#endif
#if defined(TARGET_DC)
void Search_Back_Term();
#else
void Search_Back_Term(PLW* wk, s16 Move_Value, s16 Next_Action, s16 Next_Menu);
#endif
#if defined(TARGET_DC)
void Approach_Walk();
#else
void Approach_Walk(PLW* wk, s16 Target_Pos, s16 Option);
#endif
#if defined(TARGET_DC)
void Walk();
#else
void Walk(PLW* wk, u16 Lever, s16 Time, s16 unused);
#endif
#if defined(TARGET_DC)
void Forced_Guard();
#else
void Forced_Guard(PLW* wk, s16 Guard_Type);
#endif
#if defined(TARGET_DC)
void Provoke();
#else
void Provoke(PLW* wk, s16 Lever);
#endif
#if defined(TARGET_DC)
void Normal_Attack();
#else
void Normal_Attack(PLW* wk, s16 Reaction, u16 Lever_Data);
#endif
#if defined(TARGET_DC)
void Normal_Attack_SP();
#else
void Normal_Attack_SP(PLW* wk, s16 Reaction, u16 Lever_Data, s16 Time);
#endif
#if defined(TARGET_DC)
void Adjust_Attack();
#else
void Adjust_Attack(PLW* wk, s16 Reaction, u16 Lever_Data);
#endif
#if defined(TARGET_DC)
void Lever_Attack();
#else
void Lever_Attack(PLW* wk, s16 Reaction, u16 Lever, u16 Lever_Data);
#endif
#if defined(TARGET_DC)
void Lever_Attack_SP();
#else
void Lever_Attack_SP(PLW* wk, s16 Reaction, u16 Lever, u16 Lever_Data, s16 Time);
#endif
#if defined(TARGET_DC)
s32 Setup_Guard_Lever();
#else
s32 Setup_Guard_Lever(PLW* wk, u16 Lever);
#endif
#if defined(TARGET_DC)
s32 Check_Start_Lever_Attack();
#else
s32 Check_Start_Lever_Attack(PLW* wk, u16 Lever, u16 Lever_Data);
#endif
#if defined(TARGET_DC)
void SA_Term();
#else
void SA_Term(PLW* wk, u16 SA0, u16 SA1, u16 SA2, u16 Term_No);
#endif
#if defined(TARGET_DC)
void Check_SA();
#else
void Check_SA(PLW* wk, s16 Next_Action, s16 Next_Menu);
#endif
#if defined(TARGET_DC)
void Check_EX();
#else
void Check_EX(PLW* wk, s16 Next_Action, s16 Next_Menu);
#endif
#if defined(TARGET_DC)
void Check_SA_Full();
#else
void Check_SA_Full(PLW* wk, s16 Next_Action, s16 Next_Menu);
#endif
#if defined(TARGET_DC)
void Branch_Unit_Area();
#else
void Branch_Unit_Area(PLW* wk, s16 Next_Action, s16 Menu, s16 Menu_01, s16 Menu_02, s16 Menu_03);
#endif
#if defined(TARGET_DC)
void Com_Random_Select();
#else
void Com_Random_Select(PLW* wk, s16 Next_Action, s16 Menu_00, s16 Menu_01, s16 Menu_02, s16 Menu_03, s16 Rnd_Type);
#endif
#if defined(TARGET_DC)
void Branch_Wait_Area();
#else
void Branch_Wait_Area(PLW* wk, s16 Time_00, s16 Time_01, s16 Time_02, s16 Time_03);
#endif
#if defined(TARGET_DC)
void Wait();
#else
void Wait(PLW* wk, s16 Time);
#endif
#if defined(TARGET_DC)
void Look();
#else
void Look(PLW* wk, s16 Time);
#endif
#if defined(TARGET_DC)
void Keep_Status();
#else
void Keep_Status(PLW* wk, u16 Lever_Data, s16 Option_Data);
#endif
void VS_Jump_Guard(PLW* wk);
#if defined(TARGET_DC)
void Wait_Lie();
#else
void Wait_Lie(PLW* wk, u16 Lever_Data);
#endif
#if defined(TARGET_DC)
void Wait_Get_Up();
#else
void Wait_Get_Up(PLW* wk, u16 Lever_Data, s16 Option);
#endif
#if defined(TARGET_DC)
void Wait_Attack_Complete();
#else
void Wait_Attack_Complete(PLW* wk, u16 Lever_Data, s16 Option);
#endif
#if defined(TARGET_DC)
void Short_Range_Attack();
#else
void Short_Range_Attack(PLW* wk, s16 Reaction, u16 Lever_Data, s16 Next_Action, s16 Next_Menu);
#endif
#if defined(TARGET_DC)
void EM_Term();
#else
void EM_Term(PLW* wk, s16 Range_X, s16 Range_Y, s16 Exit_Number, s16 Next_Action, s16 Next_Menu);
#endif
#if defined(TARGET_DC)
void Jump();
#else
void Jump(PLW* wk, s16 Time);
#endif
#if defined(TARGET_DC)
void Hi_Jump();
#else
void Hi_Jump(PLW* wk, s16 Pl_Number, s16 Jump_Dir);
#endif
#if defined(TARGET_DC)
void Jump_Attack();
#else
void Jump_Attack(PLW* wk, s16 Reaction, s16 Time_Data, u16 Lever_Data, s16 Jump_Dir);
#endif
#if defined(TARGET_DC)
void Jump_Attack_Term();
#else
void Jump_Attack_Term(PLW* wk, s16 Range_X, s16 Range_Y, s16 Reaction, u16 Lever_Data, s16 Jump_Dir, s16 Range_JX,
                      s16 Range_JY, s16 J_Lever_Data);
#endif
#if defined(TARGET_DC)
void Hi_Jump_Attack();
#else
void Hi_Jump_Attack(PLW* wk, s16 Reaction, s16 Time_Data, u16 Lever_Data, s16 Jump_Dir);
#endif
#if defined(TARGET_DC)
void Hi_Jump_Attack_Term();
#else
void Hi_Jump_Attack_Term(PLW* wk, s16 Range_X, s16 Range_Y, s16 Reaction, u16 Lever_Data, s16 Jump_Dir, s16 Range_JX,
                         s16 Range_JY, u16 J_Lever_Data);
#endif
#if defined(TARGET_DC)
void ORO_JA_Term();
#else
void ORO_JA_Term(PLW* wk, s16 Reaction, s16 Jump_Dir, s16 JY, s16 Jump_Dir2, s16 RX, s16 RY, u16 Lever_Data, s16 RJX,
                 s16 RJY, u16 JLD);
#endif
#if defined(TARGET_DC)
void ORO_HJA_Term();
#else
void ORO_HJA_Term(PLW* wk, s16 Reaction, s16 Jump_Dir, s16 JY, s16 Jump_Dir2, s16 RX, s16 RY, u16 Lever_Data, s16 RJX,
                  s16 RJY, u16 JLD);
#endif
#if defined(TARGET_DC)
void Command_Attack();
#else
void Command_Attack(PLW* wk, s16 Reaction, u16 Tech_Number, s16 Power_Level, s16 Ex_Shot);
#endif
#if defined(TARGET_DC)
void J_Command_Attack();
#else
void J_Command_Attack(PLW* wk, s16 Reaction, u16 Tech_Number, s16 Power_Level, s16 Ex_Shot);
#endif
#if defined(TARGET_DC)
void Rapid_Command_Attack();
#else
void Rapid_Command_Attack(PLW* wk, s16 Reaction, u16 Tech_Number, s16 Shot, u16 Time);
#endif
#if defined(TARGET_DC)
void ORO_JCA_Term();
#else
void ORO_JCA_Term(PLW* wk, s16 Reaction, s16 Jump_Dir, s16 JY, s16 Jump_Dir2, s16 RX, s16 RY, u16 Tech_Number,
                  s16 Power_Level, s16 Ex_Shot, s16 RJX, s16 RJY, u16 JLD);
#endif
#if defined(TARGET_DC)
void ORO_HJCA_Term();
#else
void ORO_HJCA_Term(PLW* wk, s16 Reaction, s16 Jump_Dir, s16 JY, s16 Jump_Dir2, s16 RX, s16 RY, u16 Tech_Number,
                   s16 Power_Level, s16 Ex_Shot, s16 RJX, s16 RJY, u16 JLD);
#endif
#if defined(TARGET_DC)
void Jump_Command_Attack_Term();
#else
void Jump_Command_Attack_Term(PLW* wk, s16 Reaction, u16 Tech_Number, s16 Power_Level, s16 Ex_Shot, s16 RX, s16 RY,
                              s16 Jump_Dir, s16 JRX, s16 JRY, u16 JLD);
#endif
#if defined(TARGET_DC)
void Hi_Jump_Command_Attack_Term();
#else
void Hi_Jump_Command_Attack_Term(PLW* wk, s16 Reaction, u16 Tech_Number, s16 Power_Level, s16 Ex_Shot, s16 RX, s16 RY,
                                 s16 Jump_Dir, s16 JRX, s16 JRY, u16 JLD);
#endif
#if defined(TARGET_DC)
void Check_Store_Lever();
#else
void Check_Store_Lever(PLW* wk, u16 Tech_Number, s16 Next_Action, s16 Next_Menu);
#endif
#if defined(TARGET_DC)
s32 Setup_Lv04();
#else
s32 Setup_Lv04(s16 xx);
#endif
#if defined(TARGET_DC)
s32 Setup_Lv08();
#else
s32 Setup_Lv08(s16 xx);
#endif
#if defined(TARGET_DC)
s32 Setup_Lv10();
#else
s32 Setup_Lv10(s16 xx);
#endif
#if defined(TARGET_DC)
s32 Setup_Lv18();
#else
s32 Setup_Lv18(s16 xx);
#endif
s32 Setup_VS_Catch_Data(PLW* wk);
#if defined(TARGET_DC)
void Next_Another_Menu();
#else
void Next_Another_Menu(PLW* wk, s16 Next_Action, u16 Next_Menu);
#endif
s32 Select_Passive(PLW* wk);
#if defined(TARGET_DC)
void Check_BOSS();
#else
void Check_BOSS(PLW* wk, u32 Next_Action, u16 Next_Menu);
#endif
#if defined(TARGET_DC)
void Check_BOSS_EX();
#else
void Check_BOSS_EX(PLW* wk, u32 Next_Action, u16 Next_Menu);
#endif
#if defined(TARGET_DC)
void ETC_Term();
#else
void ETC_Term(PLW* wk, s16 Exit_No, u32 Next_Action, u16 Next_Menu);
#endif
#if defined(TARGET_DC)
void SHELL_Term();
#else
void SHELL_Term(PLW* wk, s16 Next_Command, s16 Exit_Number, s16 Next_Action, s16 Next_Menu, s16 unused); // unused arg
void Next_Be_Flip(PLW* wk, s16 xx);
#endif
s32 Check_Guard(PLW* wk);
s32 Check_Passive(PLW* wk);
#if defined(TARGET_DC)
void Check_Rapid();
#else
void Check_Rapid(PLW* wk, u16 Tech_Number);
#endif
s32 Check_Shell_Another_in_Flip(PLW* wk);
s32 Ck_Area(PLW* wk);
void Ck_Distance(PLW* wk);
#if defined(TARGET_DC)
s32 Command_Type_00();
#else
s32 Command_Type_00(PLW* wk, s16 Power_Level, u16 Tech_Number, s16 Ex_Shot);
#endif
#if defined(TARGET_DC)
s32 Command_Type_01();
#else
s32 Command_Type_01(PLW* wk, s16 Power_Level, s16 Ex_Shot); // unused args
void Decide_Follow_Menu(PLW* wk);
#endif
s32 Flip_Term_Correct(PLW* wk);
void Rapid_Sub(PLW* wk);
void Select_Active(PLW* wk);
s32 Setup_EM_Rank_Index(PLW* wk);
s32 emLevelRemake(s32 now, s32 max, s32 exd);
s32 emGetMaxBlocking();
#if defined(TARGET_DC)
void Next_Be_Guard();
#else
void Next_Be_Guard(PLW* wk, WORK* em, s16 Type_Of_Guard);
#endif

#endif
