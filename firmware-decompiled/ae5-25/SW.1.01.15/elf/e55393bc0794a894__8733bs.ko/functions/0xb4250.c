// 功能：功能未能确认；可见返回表达式 uVar1 == 0。
// 名称：EFUSE_IsBTAddressMasked_MP_8733B_MSDIO
// 地址：0xb4250
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool EFUSE_IsBTAddressMasked_MP_8733B_MSDIO(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xf) >> 1;
  if (uVar1 < 4) {
    uVar1 = 0x10 << uVar1 & (uint)(byte)(&Array_MP_8733B_MSDIO_BT)[param_1 >> 4];
  }
  else {
    uVar1 = 1 << (uVar1 - 4 & 0xff) & (uint)(byte)(&Array_MP_8733B_MSDIO_BT)[param_1 >> 4];
  }
  return uVar1 == 0;
}
