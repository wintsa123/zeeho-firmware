// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_4156aed2
// 地址：0x4156aed2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156aed2(Data *param_1)

{
  FUN_4156aeb0(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
