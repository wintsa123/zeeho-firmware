// 功能：功能未能确认；可见对 QPersistentModelIndex::QPersistentModelIndex 的调用。
// 名称：FUN_41934f6c
// 地址：0x41934f6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPersistentModelIndex *
FUN_41934f6c(QPersistentModelIndex *param_1,QModelIndex *param_2,QModelIndex *param_3)

{
  QPersistentModelIndex::QPersistentModelIndex(param_1);
  QPersistentModelIndex::QPersistentModelIndex(param_1 + 4);
  QPersistentModelIndex::operator=(param_1,param_2);
  QPersistentModelIndex::operator=(param_1 + 4,param_3);
  return param_1;
}
