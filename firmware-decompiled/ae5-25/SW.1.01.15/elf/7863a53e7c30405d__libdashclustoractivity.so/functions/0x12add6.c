// 功能：QList<RideInfo_t> 私有节点析构：调用 FUN_0012adb2 逆序释放记录区间后释放 QList 数据块。
// 名称：FUN_0012add6
// 地址：0x12add6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0012add6(Data *param_1)

{
  FUN_0012adb2(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
