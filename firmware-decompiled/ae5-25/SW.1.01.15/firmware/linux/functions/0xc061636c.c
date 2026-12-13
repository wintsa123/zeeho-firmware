// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：kernel_getsockname
// 地址：0xc061636c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_getsockname(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0616378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x18) + 0x1c))();
  return;
}
