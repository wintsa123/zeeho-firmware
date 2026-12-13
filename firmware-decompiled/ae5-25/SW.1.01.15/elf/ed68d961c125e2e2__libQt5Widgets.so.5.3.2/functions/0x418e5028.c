// 功能：功能未能确认；可见调用方 QDockWidget::event。
// 名称：FUN_418e5028
// 地址：0x418e5028
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e5028(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  param_1 = param_1 + 0xbc;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_418d7bcc(&uStack_14,param_1,param_2,param_4,param_1);
  iVar1 = FUN_418dc2e8(&uStack_14);
  if ((iVar1 == 0) && (iVar1 = FUN_418d85e6(param_1,&uStack_14), *(int *)(iVar1 + 0x10) != -1)) {
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 2;
  }
  FUN_4189290c(&uStack_14);
  return;
}
