// 功能：QTableView：判断是否为 CornerButtonEnabled。
// 名称：isCornerButtonEnabled
// 地址：0x41936c0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::isCornerButtonEnabled() const */

byte QTableView::isCornerButtonEnabled(void)

{
  byte bVar1;
  int in_r0;

  bVar1 = FUN_418739be(*(undefined4 *)(*(int *)(in_r0 + 4) + 0x2c4),0);
  return bVar1 ^ 1;
}
