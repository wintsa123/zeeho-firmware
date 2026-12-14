// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::operator_cast_to_QModelIndex_、QDirModel::refresh，读写参数对象字段。
// 名称：FUN_41947828
// 地址：0x41947828
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41947828(int param_1)

{
  QModelIndex *pQVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  pQVar1 = *(QModelIndex **)(param_1 + 4);
  QPersistentModelIndex::operator_cast_to_QModelIndex_((QPersistentModelIndex *)(param_1 + 0x8c));
  QDirModel::refresh(pQVar1);
  local_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  QPersistentModelIndex::operator=
            ((QPersistentModelIndex *)(param_1 + 0x8c),(QModelIndex *)&local_20);
  return;
}
