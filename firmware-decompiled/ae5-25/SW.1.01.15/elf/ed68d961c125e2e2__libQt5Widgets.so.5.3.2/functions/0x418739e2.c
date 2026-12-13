// 功能：QWidget：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0x418739e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::isEnabled() const */

byte QWidget::isEnabled(void)

{
  byte bVar1;

  bVar1 = FUN_418739be();
  return bVar1 ^ 1;
}
