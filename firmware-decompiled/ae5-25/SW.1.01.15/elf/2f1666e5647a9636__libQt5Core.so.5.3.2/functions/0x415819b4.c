// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex 的调用。
// 名称：FUN_415819b4
// 地址：0x415819b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex * FUN_415819b4(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2)

{
  QPersistentModelIndex::QPersistentModelIndex(param_1,param_2);
  QPersistentModelIndex::QPersistentModelIndex(param_1 + 4,param_2 + 4);
  return param_1;
}
