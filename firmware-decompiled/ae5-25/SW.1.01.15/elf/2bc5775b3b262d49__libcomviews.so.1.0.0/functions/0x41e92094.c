// 功能：通过过程链接表转发对 QStandardItemModel::clear 的调用。
// 名称：clear
// 地址：0x41e92094
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QStandardItemModel::clear(void)

{
  clear();
  return;
}
