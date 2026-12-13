// 功能：功能未能确认；可见调用方 QMainWindow::toolBarArea。
// 名称：FUN_418e4e08
// 地址：0x418e4e08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_418e4e08(int param_1)

{
  undefined1 uVar1;
  uint uVar2;

  uVar2 = FUN_419118b4(param_1 + 0x24);
  if (uVar2 < 4) {
    uVar1 = (&DAT_419a81a8)[uVar2];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
