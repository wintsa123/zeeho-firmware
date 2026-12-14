// 功能：__vmalloc 便捷封装：以当前 numa node 与 GFP 标志调用 __vmalloc_node_range 申请 size 大小的 vmalloc 内存，返回地址或 NULL。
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
