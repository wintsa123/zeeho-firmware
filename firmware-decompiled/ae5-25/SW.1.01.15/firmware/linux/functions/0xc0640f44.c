// 功能：功能未能确认；可见对 tcf_fill_node_constprop_0 的调用。
// 名称：tcf_node_dump
// 地址：0xc0640f44
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_node_dump(undefined4 param_1,undefined4 param_2,int param_3)

{
  tcf_fill_node_constprop_0
            (*(undefined4 *)(param_3 + 0x10),param_1,param_2,
             *(undefined4 *)(**(int **)(param_3 + 0x14) + 0x24),
             *(undefined4 *)((*(int **)(param_3 + 0x14))[1] + 8),2,0x2c);
  return;
}
