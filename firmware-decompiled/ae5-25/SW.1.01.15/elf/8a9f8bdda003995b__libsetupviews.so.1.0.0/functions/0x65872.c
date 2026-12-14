// 功能：释放 QList<QSharedPointer<SetupPage>> 共享数据：析构全部元素后 QListData::dispose。
// 名称：FUN_00065872
// 地址：0x65872
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00065872(Data *param_1)

{
  FUN_0006584e(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
