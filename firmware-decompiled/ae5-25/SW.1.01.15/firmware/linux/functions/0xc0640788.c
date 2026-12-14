// 功能：填充过滤器 netlink 消息节点：预留 0x14 字节 nlmsghdr 并填写 family=0、ifindex、handle、parent|prio、TCA_KIND 属性；DELTFILTER(0x2d) 直接写 info=handle，否则调用分类器 ops->dump 填充 TCA_OPTIONS，失败裁剪 skb 返回 -1。
// 名称：tcf_fill_node.constprop.0
// 地址：0xc0640788
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tcf_fill_node_constprop_0
          (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined2 param_6,int param_7)

{
  int *piVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  char *__s;

  uVar5 = *(uint *)(param_1 + 0x9c);
  if (((*(int *)(param_1 + 0x58) == 0) && (0x23 < (int)(*(int *)(param_1 + 0xa0) - uVar5))) &&
     (piVar1 = (int *)__nlmsg_put(param_1,param_4,param_5,param_7,0x14,param_6),
     piVar1 != (int *)0x0)) {
    piVar1[4] = 0;
    piVar1[5] = *(int *)(**(int **)(*(int *)(param_2 + 0x18) + 0x2c) + 0xc0);
    piVar1[7] = *(int *)(param_2 + 0x14);
    piVar1[8] = *(uint *)(param_2 + 0x10) & 0xffff0000 | (uint)*(ushort *)(param_2 + 0xc);
    __s = (char *)(*(int *)(param_2 + 0x20) + 8);
    sVar2 = strlen(__s);
    iVar3 = nla_put(param_1,1,sVar2 + 1,__s);
    if (iVar3 == 0) {
      if (param_7 == 0x2d) {
        piVar1[6] = param_3;
        *piVar1 = *(int *)(param_1 + 0x9c) - uVar5;
        return *(undefined4 *)(param_1 + 0x54);
      }
      piVar1[6] = 0;
      pcVar6 = *(code **)(*(int *)(param_2 + 0x20) + 0x34);
      if ((pcVar6 == (code *)0x0) ||
         (iVar3 = (*pcVar6)(&DAT_c082e2c8,param_2,param_3,param_1,piVar1 + 4), -1 < iVar3)) {
        *piVar1 = *(int *)(param_1 + 0x9c) - uVar5;
        return *(undefined4 *)(param_1 + 0x54);
      }
    }
  }
  if (uVar5 == 0) {
    return 0xffffffff;
  }
  uVar4 = *(uint *)(param_1 + 0xa8);
  if (uVar5 < uVar4) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    uVar4 = *(uint *)(param_1 + 0xa8);
  }
  skb_trim(param_1,uVar5 - uVar4);
  return 0xffffffff;
}
