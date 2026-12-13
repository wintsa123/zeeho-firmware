// 功能：返回表达式 (_DAT_f0800018 & 0xf) >> 3 的值。
// 名称：psu_system_crypto_engine_mode_q
// 地址：0xc041ace4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_system_crypto_engine_mode_q(void)

{
  return (_DAT_f0800018 & 0xf) >> 3;
}
