// 功能：QStandardItem：判断是否为 启用状态。
// 名称：isEnabled
// 地址：0xa0170
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QStandardItem::isEnabled() const */

uint QStandardItem::isEnabled(void)

{
  uint uVar1;

  uVar1 = QStandardItem::flags();
  return (uVar1 & 0x3f) >> 5;
}
