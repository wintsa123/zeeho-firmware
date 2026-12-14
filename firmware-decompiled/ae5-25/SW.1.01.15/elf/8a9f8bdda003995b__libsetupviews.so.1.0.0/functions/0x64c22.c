// 功能：释放 QList<QSharedPointer<SetupItem>> 全部元素并销毁 QList 共享数据。
// 名称：FUN_00064c22
// 地址：0x64c22
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00064c22(Data *param_1)

{
  FUN_00064bfc(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
