// 功能：功能未能确认；通过 param_1 + 0x88 处的函数指针间接调用。
// 名称：yaffs_erase_block
// 地址：0xc04f63d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_erase_block(int param_1,int param_2)

{
  *(int *)(param_1 + 0xe3c) = *(int *)(param_1 + 0xe3c) + 1;
                    /* WARNING: Could not recover jumptable at 0xc04f63ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x88))(param_1,param_2 - *(int *)(param_1 + 0xfc));
  return;
}
