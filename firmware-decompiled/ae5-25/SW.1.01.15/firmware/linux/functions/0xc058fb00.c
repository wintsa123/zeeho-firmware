// 功能：向 flat 缓存数组写入寄存器值：按 cache_reg_shift 右移寄存器索引后写入 32 位字。
// 名称：regcache_flat_write
// 地址：0xc058fb00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regcache_flat_write(int param_1,uint param_2,undefined4 param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 0x108) + (param_2 >> (*(uint *)(param_1 + 0xe0) & 0xff)) * 4) =
       param_3;
  return 0;
}
