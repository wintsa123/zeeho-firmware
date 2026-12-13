// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_0004936a
// 地址：0x4936a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0004936a(Data *param_1)

{
  FUN_00049348(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
