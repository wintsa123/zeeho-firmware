// 功能：功能未能确认；可见调用方 QPainterPath::moveTo。
// 名称：FUN_41b8f290
// 地址：0x41b8f290
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b8f290(uint param_1)

{
  uint uVar1;

  if ((param_1 & 0x7fffffff) >> 0x18 == 0x7f) {
    uVar1 = ((param_1 ^ 0xff0000) & 0xffffff) >> 0x17;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
