// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::~QPersistentModelIndex，读写参数对象字段，返回处理结果。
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
