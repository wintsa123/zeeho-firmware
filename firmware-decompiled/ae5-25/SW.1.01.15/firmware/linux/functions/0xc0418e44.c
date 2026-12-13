// 功能：返回表达式 _DAT_f0803080 | _DAT_f0803084 << 0x10 的值。
// 名称：AV1_GetStc32
// 地址：0xc0418e44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint AV1_GetStc32(void)

{
  return _DAT_f0803080 | _DAT_f0803084 << 0x10;
}
