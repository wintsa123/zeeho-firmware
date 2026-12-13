// 功能：功能未能确认；可见调用方 QSpacerItem::expandingDirections。
// 名称：FUN_4187f7c0
// 地址：0x4187f7c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4187f7c0(int param_1)

{
  uint uVar1;

  if ((*(byte *)(param_1 + 2) & 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  if ((int)((uint)*(byte *)(param_1 + 2) << 0x1e) < 0) {
    uVar1 = uVar1 | 1;
  }
  return uVar1;
}
