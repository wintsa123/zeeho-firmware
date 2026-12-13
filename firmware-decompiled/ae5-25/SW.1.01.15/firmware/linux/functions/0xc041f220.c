// 功能：返回表达式 DAT_c078d1ac == 0 的值。
// 名称：cpu_mitigations_off
// 地址：0xc041f220
// 组件：Linux
// 反编译器：Ghidra 12.2

bool cpu_mitigations_off(void)

{
  return DAT_c078d1ac == 0;
}
