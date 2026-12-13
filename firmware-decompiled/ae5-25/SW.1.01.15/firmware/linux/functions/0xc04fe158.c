// 功能：通过表中偏移 0x4c 处的函数指针转发调用。
// 名称：shm_get_unmapped_area
// 地址：0xc04fe158
// 组件：Linux
// 反编译器：Ghidra 12.2

void shm_get_unmapped_area(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc04fe166. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x78) + 8) + 0x14) + 0x4c))();
  return;
}
