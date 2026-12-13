// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// 名称：FUN_41935ce2
// 地址：0x41935ce2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935ce2(QArrayData *param_1)

{
  FUN_41935cbc(param_1 + *(int *)(param_1 + 0xc),
               param_1 + *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4);
  QArrayData::deallocate(param_1,4,4);
  return;
}
