// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_000403a8
// 地址：0x403a8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_000403a8(Data *param_1)

{
  FUN_00040386(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
