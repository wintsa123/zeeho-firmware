// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_000503e4
// 地址：0x503e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000503e4(Data *param_1)

{
  FUN_000503c2(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
