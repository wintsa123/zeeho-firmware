// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex 的调用。
// 名称：FUN_4193bb32
// 地址：0x4193bb32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex * FUN_4193bb32(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2)

{
  QPersistentModelIndex::QPersistentModelIndex(param_1,param_2);
  QPersistentModelIndex::QPersistentModelIndex(param_1 + 4,param_2 + 4);
  return param_1;
}
