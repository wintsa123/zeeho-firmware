// 功能：填充 netns ID 的 netlink 消息：用 __nlmsg_put 建立消息头，再通过 nla_put 填充 NSID 相关属性（netns 名称/ID），消息空间不足时 skb_trim 回退并返回 -EMSGSIZE。
// 名称：rtnl_net_fill.constprop.0
// 地址：0xc06220f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
rtnl_net_fill_constprop_0
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 auStack_1c [2];

  if ((*(int *)(param_1 + 0x58) == 0) &&
     (0x13 < *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c))) {
    uVar4 = 1;
    piVar1 = (int *)__nlmsg_put();
    if (piVar1 != (int *)0x0) {
      *(undefined1 *)(piVar1 + 4) = 0;
      auStack_1c[0] = param_5;
      iVar2 = nla_put(param_1,1,4,auStack_1c,uVar4,param_4);
      if (iVar2 == 0) {
        *piVar1 = *(int *)(param_1 + 0x9c) - (int)piVar1;
        return 0;
      }
      piVar3 = *(int **)(param_1 + 0xa8);
      if (piVar1 < piVar3) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar3 = *(int **)(param_1 + 0xa8);
      }
      skb_trim(param_1,(int)piVar1 - (int)piVar3);
    }
  }
  return 0xffffffa6;
}
