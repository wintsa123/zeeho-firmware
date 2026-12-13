// 功能：功能未能确认；可见对 __vmalloc_node_range 的调用。
// 名称：__vmalloc
// 地址：0xc0484018
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __vmalloc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __vmalloc_node_range
            (param_1,1,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,param_2,param_3,0,
             0xffffffff);
  return;
}
