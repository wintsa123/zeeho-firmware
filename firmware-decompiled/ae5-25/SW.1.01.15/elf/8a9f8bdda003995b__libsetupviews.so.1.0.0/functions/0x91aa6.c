// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_00091aa6
// 地址：0x91aa6
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00091aa6(Data *param_1)

{
  FUN_00091a82(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
