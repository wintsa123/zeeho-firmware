// 功能：通过表中偏移 0xc0 处的函数指针转发调用。
// 名称：part_get_device
// 地址：0xc05a9c88
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_get_device(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc05a9c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x238) + 0xc0))();
  return;
}
