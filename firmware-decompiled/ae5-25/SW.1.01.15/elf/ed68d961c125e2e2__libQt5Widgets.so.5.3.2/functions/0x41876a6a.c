// 功能：功能未能确认；可见调用方 QWidgetPrivate::moveRect。
// 名称：FUN_41876a6a
// 地址：0x41876a6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41876a6a(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *param_3;
  iVar2 = param_3[1];
  iVar5 = param_2[2];
  iVar4 = param_2[1];
  iVar1 = param_2[3];
  *param_1 = iVar3 + *param_2;
  param_1[1] = iVar4 + iVar2;
  param_1[2] = iVar3 + iVar5;
  param_1[3] = iVar2 + iVar1;
  return;
}
