// 功能：功能未能确认；可见对 QPersistentModelIndex 的调用。
// 名称：FUN_4192eecc
// 地址：0x4192eecc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex * FUN_4192eecc(QPersistentModelIndex *param_1)

{
  QPersistentModelIndex::~QPersistentModelIndex(param_1 + 4);
  QPersistentModelIndex::~QPersistentModelIndex(param_1);
  return param_1;
}
