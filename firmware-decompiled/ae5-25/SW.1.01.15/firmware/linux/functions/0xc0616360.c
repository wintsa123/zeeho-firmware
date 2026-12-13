// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：kernel_connect
// 地址：0xc0616360
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_connect(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc061636a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x18) + 0x10))();
  return;
}
