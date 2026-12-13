// 功能：功能未能确认；可见调用方 QCommonStyle::drawControl。
// 名称：FUN_418910dc
// 地址：0x418910dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418910dc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_4187385a(*param_2);
  iVar2 = FUN_4187385a(param_2[1]);
  iVar3 = FUN_4187385a(param_2[2]);
  iVar4 = FUN_4187385a(param_2[3]);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar1 + iVar3 + -1;
  param_1[3] = iVar2 + iVar4 + -1;
  return param_1;
}
