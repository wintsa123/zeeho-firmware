// 功能：功能未能确认；可见对 QPersistentModelIndex 的调用。
// 名称：FUN_41581a32
// 地址：0x41581a32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex * FUN_41581a32(QPersistentModelIndex *param_1)

{
  QPersistentModelIndex::~QPersistentModelIndex(param_1 + 4);
  QPersistentModelIndex::~QPersistentModelIndex(param_1);
  return param_1;
}
