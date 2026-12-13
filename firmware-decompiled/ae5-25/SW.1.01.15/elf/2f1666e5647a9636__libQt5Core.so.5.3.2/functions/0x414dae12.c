// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：qIsNaN
// 地址：0x414dae12
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qIsNaN(float) */

undefined4 qIsNaN(float param_1)

{
  undefined4 uVar1;

  if ((uint)ABS(param_1) >> 0x18 == 0x7f) {
    if (((uint)param_1 & 0xffffff) >> 0x10 < 0x81) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
