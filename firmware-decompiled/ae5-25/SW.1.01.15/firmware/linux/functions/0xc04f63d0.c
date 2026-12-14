// 功能：擦除 NAND 块：递增擦除统计后调用 dev+0x88 的擦除回调，块号按分区起始偏移 deviceStartBlock 换算。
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
