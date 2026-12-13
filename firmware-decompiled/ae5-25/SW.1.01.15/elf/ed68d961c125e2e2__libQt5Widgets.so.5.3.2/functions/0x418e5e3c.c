// 功能：功能未能确认；可见调用方 QMainWindow::restoreDockWidget。
// 名称：FUN_418e5e3c
// 地址：0x418e5e3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_418e5e3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  undefined1 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_418d7bcc(&uStack_14,param_1 + 0xbc,param_2,param_4,param_1);
  iVar1 = FUN_418dc2e8(&uStack_14);
  if (iVar1 == 0) {
    puVar2 = (uint *)FUN_418e72d2(&uStack_14);
    if (*puVar2 < 4) {
      uVar3 = (&DAT_419a81a8)[*puVar2];
      goto LAB_418e5e56;
    }
  }
  uVar3 = 0;
LAB_418e5e56:
  FUN_4189290c(&uStack_14);
  return uVar3;
}
