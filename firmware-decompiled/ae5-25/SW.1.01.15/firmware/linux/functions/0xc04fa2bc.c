// 功能：返回表达式 (DAT_c081a3c0 & 0x50000) == 0 的值。
// 名称：yaffs_skip_verification
// 地址：0xc04fa2bc
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_skip_verification(void)

{
  return (DAT_c081a3c0 & 0x50000) == 0;
}
