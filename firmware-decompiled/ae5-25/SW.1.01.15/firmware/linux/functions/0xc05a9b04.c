// 功能：通过表中偏移 0x8c 处的函数指针转发调用。
// 名称：part_write_user_prot_reg
// 地址：0xc05a9b04
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_write_user_prot_reg(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05a9b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x238) + 0x8c))();
  return;
}
