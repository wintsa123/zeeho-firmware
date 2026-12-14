// 功能：构造动作应答消息：预留 nlmsghdr（消息类型由 param_6 指定）并置 TCA_ACT_KIND 空属性，调用 tcf_action_dump 输出动作链表内容，成功后回填嵌套属性长度与消息总长，失败裁剪 skb 返回 -1。
// 名称：tca_get_fill.constprop.0
// 地址：0xc0641d0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tca_get_fill_constprop_0
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;

  uVar4 = *(uint *)(param_1 + 0x9c);
  if ((*(int *)(param_1 + 0x58) == 0) && (0x13 < (int)(*(int *)(param_1 + 0xa0) - uVar4))) {
    piVar1 = (int *)__nlmsg_put(param_1,param_3,param_4,param_6,4,param_5);
    if (piVar1 != (int *)0x0) {
      *(undefined2 *)(piVar1 + 4) = 0;
      *(undefined2 *)((int)piVar1 + 0x12) = 0;
      psVar5 = *(short **)(param_1 + 0x9c);
      uVar2 = nla_put(param_1,1,0,0);
      uVar2 = uVar2 >> 0x1f;
      if (psVar5 == (short *)0x0) {
        uVar2 = 1;
      }
      if ((uVar2 == 0) && (iVar3 = tcf_action_dump(param_1,param_2,0,param_7), -1 < iVar3)) {
        *psVar5 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar5;
        *piVar1 = *(int *)(param_1 + 0x9c) - uVar4;
        return *(undefined4 *)(param_1 + 0x54);
      }
    }
  }
  if (uVar4 != 0) {
    uVar2 = *(uint *)(param_1 + 0xa8);
    if (uVar4 < uVar2) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar2 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar4 - uVar2);
  }
  return 0xffffffff;
}
