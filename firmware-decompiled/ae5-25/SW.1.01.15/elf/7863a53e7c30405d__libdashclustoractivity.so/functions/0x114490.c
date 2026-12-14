// 功能：QList<QSharedPointer<OperatorWidget>> 私有节点析构：对节点区间调用 FUN_0011446c 逐个删除共享指针节点后释放 QList 数据块。
// 名称：FUN_00114490
// 地址：0x114490
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00114490(Data *param_1)

{
  FUN_0011446c(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
