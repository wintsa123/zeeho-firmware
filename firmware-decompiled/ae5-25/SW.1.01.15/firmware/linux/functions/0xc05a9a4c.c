// 功能：通过表中偏移 0x84 处的函数指针转发调用。
// 名称：part_get_user_prot_info
// 地址：0xc05a9a4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_get_user_prot_info(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05a9a5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x238) + 0x84))();
  return;
}
