// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_41e9ef54
// 地址：0x41e9ef54
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41e9ef54(Data *param_1)

{
  FUN_41e9ef38(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
