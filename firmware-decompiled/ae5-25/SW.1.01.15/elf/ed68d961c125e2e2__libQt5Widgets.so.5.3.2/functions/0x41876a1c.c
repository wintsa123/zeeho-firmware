// 功能：功能未能确认；可见调用方 QWidgetPrivate::invalidateBuffer_resizeHelper。
// 名称：FUN_41876a1c
// 地址：0x41876a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41876a1c(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  iVar1 = param_2[1];
  iVar4 = *param_3;
  iVar2 = param_3[1];
  *param_1 = iVar3;
  param_1[1] = iVar1;
  param_1[2] = iVar3 + iVar4 + -1;
  param_1[3] = iVar1 + iVar2 + -1;
  return;
}
