// 功能：分配可执行 vmalloc 内存：调用 __vmalloc_node_range 并以 PAGE_KERNEL_EXEC 作为保护并带 EXEC 标志，返回地址或 NULL，供内核代码/模块使用。
// 名称：vmalloc_exec
// 地址：0xc04840f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vmalloc_exec(undefined4 param_1)

{
  __vmalloc_node_range
            (param_1,1,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,0x24000c2,_DAT_c0836218,0,
             0xffffffff);
  return;
}
