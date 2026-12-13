// 功能：通过表中偏移 0x80 处的函数指针转发调用。
// 名称：part_read_fact_prot_reg
// 地址：0xc05a9a5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_read_fact_prot_reg(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05a9a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x238) + 0x80))();
  return;
}
