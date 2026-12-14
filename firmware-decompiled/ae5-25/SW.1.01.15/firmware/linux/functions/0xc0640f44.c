// 功能：过滤器遍历回调：把当前过滤器节点通过 tcf_fill_node 写入上下文中的 netlink skb，并携带父 qdisc 的 ifindex 与过滤器句柄。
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
