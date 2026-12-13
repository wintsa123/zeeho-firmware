// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_4158dfac
// 地址：0x4158dfac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158dfac(Data *param_1)

{
  FUN_4158df8a(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
