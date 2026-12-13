// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：setpayloadsigf32
// 地址：0x41f389a0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 setpayloadsigf32(uint param_1,uint *param_2)

{
  uint uVar1;

  if ((0x15 < (param_1 >> 0x17) - 0x7f) ||
     (uVar1 = 0x96 - (param_1 >> 0x17), (param_1 & ~(-1 << (uVar1 & 0xff))) != 0)) {
    *param_2 = 0;
    return 1;
  }
  if (param_1 == 0) {
    uVar1 = 0x7f800000;
  }
  else {
    uVar1 = (param_1 & 0x7fffff | 0x800000) >> (uVar1 & 0xff) | 0x7f800000;
  }
  *param_2 = uVar1;
  return 0;
}
