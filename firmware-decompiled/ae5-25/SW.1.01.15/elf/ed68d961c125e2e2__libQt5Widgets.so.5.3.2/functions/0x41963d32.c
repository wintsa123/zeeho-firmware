// 功能：功能未能确认；可见调用方 QGraphicsLinearLayout::insertItem。
// 名称：FUN_41963d32
// 地址：0x41963d32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41963d32(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x88) == 1) {
    return 0;
  }
  if (*(uint *)(param_1 + 0xbc) <= param_2) {
    param_2 = *(uint *)(param_1 + 0xbc);
  }
  return param_2;
}
