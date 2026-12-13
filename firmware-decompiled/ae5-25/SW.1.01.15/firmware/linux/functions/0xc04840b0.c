// 功能：功能未能确认；可见对 __vmalloc_node_range 的调用。
// 名称：vmalloc_node
// 地址：0xc04840b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vmalloc_node(undefined4 param_1,undefined4 param_2)

{
  __vmalloc_node_range
            (param_1,1,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,0x24000c2,
             _DAT_c0836218 | 0x200,0,param_2);
  return;
}
