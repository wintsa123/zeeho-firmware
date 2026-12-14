// 功能：实现 MPEG2_Get_macroblock_address_increment：查询、读取或获取所需数据；调用 MPEG2_Show_Bits、puts、MPEG2_Flush_Buffer，使用字符串 "Invalid macroblock_address_increment code"，并访问全局量 DAT_000167d1，根据条件分支处理。
// 名称：MPEG2_Get_macroblock_address_increment
// 地址：0x13c84
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

int MPEG2_Get_macroblock_address_increment(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while (iVar1 = MPEG2_Show_Bits(param_1,0xb), iVar1 < 0x18) {
    if ((iVar1 != 0xf) && (iVar2 = iVar2 + 0x21, iVar1 != 8)) {
      if (MPEG2_Quiet_Flag == 0) {
        puts("Invalid macroblock_address_increment code");
      }
      *param_1 = 1;
      return 1;
    }
    MPEG2_Flush_Buffer(param_1,0xb);
  }
  if (0x3ff < iVar1) {
    MPEG2_Flush_Buffer(param_1,1);
    return iVar2 + 1;
  }
  if (iVar1 < 0x80) {
    iVar1 = (iVar1 + -0x18) * 2;
    MPEG2_Flush_Buffer(param_1,(&DAT_000167d1)[iVar1]);
    return (uint)(byte)(&DAT_000167d0)[iVar1] + iVar2;
  }
  iVar1 = (iVar1 >> 6) * 2;
  MPEG2_Flush_Buffer(param_1,(&DAT_000167b1)[iVar1]);
  return (uint)(byte)(&DAT_000167b0)[iVar1] + iVar2;
}
