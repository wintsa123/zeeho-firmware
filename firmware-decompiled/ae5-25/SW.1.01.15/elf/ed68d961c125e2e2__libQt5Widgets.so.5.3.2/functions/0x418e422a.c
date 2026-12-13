// 功能：QMainWindow：判断是否为 Separator。
// 名称：isSeparator
// 地址：0x418e422a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::isSeparator(QPoint const&) const */

byte QMainWindow::isSeparator(QPoint *param_1)

{
  byte bVar1;
  undefined1 auStack_14 [8];

  FUN_418d9748(auStack_14,*(int *)(*(int *)(param_1 + 4) + 0x100) + 0xbc);
  bVar1 = FUN_418dc2e8(auStack_14);
  FUN_4189290c(auStack_14);
  return bVar1 ^ 1;
}
