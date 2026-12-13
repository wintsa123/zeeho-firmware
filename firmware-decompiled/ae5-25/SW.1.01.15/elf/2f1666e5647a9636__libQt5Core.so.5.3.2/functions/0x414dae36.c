// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：qIsFinite
// 地址：0x414dae36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qIsFinite(float) */

uint qIsFinite(float param_1)

{
  uint uVar1;

  if ((uint)ABS(param_1) >> 0x18 == 0x7f) {
    uVar1 = (((uint)param_1 ^ 0xff0000) & 0xffffff) >> 0x17;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
