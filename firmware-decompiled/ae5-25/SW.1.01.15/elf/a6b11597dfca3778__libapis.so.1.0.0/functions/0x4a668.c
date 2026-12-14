// 功能：std::hex 操纵符实现：清除 ios_base 格式字段中的基数字段（掩码 0x4a）并设置十六进制位 0x8。
// 名称：hex
// 地址：0x4a668
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::hex(std::ios_base&) */

void std::hex(ios_base *param_1)

{
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffffb5 | 8;
  return;
}
