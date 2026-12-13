// 功能：功能未能确认；可见调用方 QGraphicsLinearLayout::sizeHint。
// 名称：FUN_41963d6a
// 地址：0x41963d6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963d6a(int param_1)

{
  void *pvVar1;

  if (*(int *)(param_1 + 0x8c) == 0) {
    pvVar1 = operator_new(0x44);
    FUN_41980c6e(pvVar1,param_1);
    *(void **)(param_1 + 0x8c) = pvVar1;
  }
  *(byte *)(*(int *)(param_1 + 0x8c) + 4) = *(byte *)(*(int *)(param_1 + 0x8c) + 4) & 0xf9;
  return;
}
