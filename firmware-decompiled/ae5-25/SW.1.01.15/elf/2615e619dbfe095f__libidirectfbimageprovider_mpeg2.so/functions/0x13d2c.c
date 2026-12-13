// 功能：功能未能确认；可见对 MPEG2_Show_Bits、MPEG2_Flush_Buffer 的调用。
// 名称：MPEG2_Get_Luma_DC_dct_diff
// 地址：0x13d2c
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

int MPEG2_Get_Luma_DC_dct_diff(undefined4 param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = MPEG2_Show_Bits(param_1,5);
  if (iVar3 < 0x1f) {
    bVar1 = (&DAT_000168a0)[iVar3 * 2];
    MPEG2_Flush_Buffer(param_1,(&DAT_000168a1)[iVar3 * 2]);
  }
  else {
    iVar3 = MPEG2_Show_Bits(param_1,9);
    iVar3 = (iVar3 + -0x1f0) * 2;
    bVar1 = (&DAT_000168e0)[iVar3];
    MPEG2_Flush_Buffer(param_1,(&DAT_000168e1)[iVar3]);
  }
  uVar2 = (uint)bVar1;
  if (uVar2 == 0) {
    return 0;
  }
  iVar3 = MPEG2_Get_Bits(param_1,uVar2);
  if (-1 < (iVar3 >> (uVar2 - 1 & 0xff)) << 0x1f) {
    iVar3 = iVar3 - ((1 << uVar2) + -1);
  }
  return iVar3;
}
