// 功能：释放 memblock.reserved 中的保留项：调用 memblock_remove_range 从 reserved 删除 [base,size)，把内存归还给可用池。
// 名称：memblock_free
// 地址：0xc0485e10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memblock_free(uint param_1,int param_2)

{
  if (_DAT_c0842558 != 0) {
    printk(&DAT_c0754840,param_2,param_1,0,(param_2 - 1U) + param_1,
           ((param_2 != 0) - 1) + (uint)CARRY4(param_2 - 1U,param_1));
  }
  memblock_remove_range(&DAT_c0818e68,param_1,param_2);
  return;
}
