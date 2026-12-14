// 功能：向 memblock.memory 添加物理内存范围：若 base+size 溢出则截断，调用 memblock_add_range(&memblock.memory, base, size, NUMA_NO_NODE, MEMBLOCK_NONE) 并返回错误码。
// 名称：memblock_add
// 地址：0xc0485b94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memblock_add(uint param_1,int param_2)

{
  if (_DAT_c0842558 != 0) {
    printk(&DAT_c0754750,param_2,param_1,0,(param_2 - 1U) + param_1,
           ((param_2 != 0) - 1) + (uint)CARRY4(param_2 - 1U,param_1),0);
  }
  memblock_add_range(&DAT_c0818e58,param_1,param_2,1,0);
  return;
}
