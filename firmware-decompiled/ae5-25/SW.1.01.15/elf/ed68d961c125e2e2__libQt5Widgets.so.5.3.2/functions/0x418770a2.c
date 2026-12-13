// 功能：功能未能确认；可见函数指针操作。
// 名称：minimumHeightForWidth
// 地址：0x418770a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::minimumHeightForWidth(int) const */

int QBoxLayout::minimumHeightForWidth(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  (**(code **)(*(int *)param_1 + 0x70))();
  if ((int)((uint)*(byte *)(iVar1 + 0xb0) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0xa0) + *(int *)(iVar1 + 0x80) + *(int *)(iVar1 + 0xa8);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
