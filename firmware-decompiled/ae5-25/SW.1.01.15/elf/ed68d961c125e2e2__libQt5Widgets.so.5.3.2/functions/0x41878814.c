// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418787f0、QStyle::combinedLayoutSpacing，操作全局量 LAB_4187889c、LAB_41878890，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41878814
// 地址：0x41878814
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41878814(undefined4 param_1,QStyle *param_2,uint param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_38 [4];
  int local_34;

  if ((int)param_3 < 0) {
    if (param_4 != 0) {
      if ((param_2 == (QStyle *)0x0) || (param_7 == (undefined4 *)0x0)) goto LAB_4187889c;
      if (param_5 == (undefined4 *)0x0) {
        uVar1 = 1;
      }
      else {
        uVar1 = FUN_418787f0(*param_5);
      }
      uVar2 = FUN_418787f0(*param_7);
      param_3 = QStyle::combinedLayoutSpacing(param_2,uVar1,uVar2,2,0,param_1);
      if (param_6 == (undefined4 *)0x0) {
        if (param_8 != (undefined4 *)0x0) {
          uVar2 = FUN_418787f0(*param_8);
          goto LAB_41878890;
        }
        uVar4 = 0;
      }
      else {
        uVar1 = FUN_418787f0(*param_6);
        uVar2 = FUN_418787f0(*param_7);
LAB_41878890:
        uVar4 = QStyle::combinedLayoutSpacing(param_2,uVar1,uVar2,2,0,param_1);
      }
      if ((int)param_3 < (int)uVar4) {
        param_3 = uVar4;
      }
      goto LAB_4187889c;
    }
    if (param_5 != (undefined4 *)0x0) {
      param_3 = param_5[9];
    }
    if (param_6 == (undefined4 *)0x0) goto LAB_4187889c;
    uVar4 = param_6[9];
  }
  else {
    if ((param_7 != (undefined4 *)0x0) &&
       (iVar3 = (**(code **)(*(int *)*param_7 + 0x34))(), iVar3 != 0)) {
      (**(code **)(*(int *)*param_7 + 0x1c))(auStack_38);
      uVar4 = local_34 - *(int *)(*(int *)(iVar3 + 0x14) + 0x14);
      if ((int)param_3 < (int)uVar4) {
        param_3 = uVar4;
      }
    }
    if ((param_8 == (undefined4 *)0x0) ||
       (iVar3 = (**(code **)(*(int *)*param_8 + 0x34))(), iVar3 == 0)) goto LAB_4187889c;
    (**(code **)(*(int *)*param_8 + 0x1c))(auStack_38);
    uVar4 = local_34 - *(int *)(*(int *)(iVar3 + 0x14) + 0x14);
  }
  if ((int)param_3 < (int)uVar4) {
    param_3 = uVar4;
  }
LAB_4187889c:
  return param_3 & ~((int)param_3 >> 0x1f);
}
