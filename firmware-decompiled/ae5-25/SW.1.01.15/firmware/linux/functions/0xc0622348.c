// 功能：netns ID 转储回调：对 IDR 中的单个 netns 调用 rtnl_net_fill 将其 ID 与属性写入 dump skb，返回 0 或错误码以继续/终止遍历。
// 名称：rtnl_net_dumpid_one
// 地址：0xc0622348
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_net_dumpid_one(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_3 + 0xc);
  if (*(int *)(param_3 + 0x10) <= iVar1) {
    iVar1 = rtnl_net_fill_constprop_0
                      (*(undefined4 *)(param_3 + 4),*(undefined4 *)(**(int **)(param_3 + 8) + 0x24),
                       *(undefined4 *)((*(int **)(param_3 + 8))[1] + 8),2,param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_3 + 0xc);
  }
  *(int *)(param_3 + 0xc) = iVar1 + 1;
  return 0;
}
