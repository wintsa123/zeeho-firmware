// 功能：功能未能确认；可见调用方 WebRtc_ProcessBinarySpectrum。
// 名称：FUN_00037428
// 地址：0x37428
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

uint FUN_00037428(uint param_1)

{
  uint uVar1;

  param_1 = param_1 - ((param_1 >> 1 & 0xdb6db6db) + (param_1 >> 2 & 0x49249249));
  uVar1 = param_1 + (param_1 >> 3) & 0xc71c71c7;
  uVar1 = uVar1 + (uVar1 >> 6);
  return uVar1 + (uVar1 >> 0x18) + (uVar1 >> 0xc) & 0x3f;
}
