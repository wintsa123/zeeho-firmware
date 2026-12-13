// 功能：通过过程链接表转发对 QBoxLayout::addItem 的调用。
// 名称：addItem
// 地址：0x41e942fc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QBoxLayout::addItem(QLayoutItem *param_1)

{
  addItem(param_1);
  return;
}
