// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：shm_fault
// 地址：0xc04fe108
// 组件：Linux
// 反编译器：Ghidra 12.2

void shm_fault(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc04fe110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x78) + 0xc) + 0x10))();
  return;
}
