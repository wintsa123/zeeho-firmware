// 功能：功能未能确认；可见对 QListData::dispose 的调用。
// 名称：FUN_001250fe
// 地址：0x1250fe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001250fe(Data *param_1)

{
  FUN_001250da(param_1 + *(int *)(param_1 + 8) * 4 + 0x10,
               param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10);
  QListData::dispose(param_1);
  return;
}
