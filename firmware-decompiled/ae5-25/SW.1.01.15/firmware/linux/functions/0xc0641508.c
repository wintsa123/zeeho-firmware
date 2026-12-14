// 功能：执行清空动作请求（RTM_DELACTION flush）：分配 skb 并解析 TCA_ACT_* 属性取得 kind，查找动作 ops，构造带 TCA_ACT_KIND 属性的 RTM_DELACTION 消息并调用 ops 的遍历回调处理，成功则回填长度、置 NLM_F_ROOT 标志并通过 rtnetlink_send 发送，最后 module_put 并释放 skb。
// 名称：tca_action_flush.constprop.0
// 地址：0xc0641508
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tca_action_flush_constprop_0(ushort *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined1 auStack_68 [68];

  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar6 = *(int *)(iVar1 + 0x9c);
  uVar2 = nla_parse(auStack_84,6,param_1 + 2,*param_1 - 4,0);
  if ((int)uVar2 < 0) goto LAB_c0641616;
  iVar3 = tc_lookup_action(uStack_80);
  if (iVar3 == 0) {
    uVar2 = 0xffffffea;
    goto LAB_c0641616;
  }
  if (((*(int *)(iVar1 + 0x58) == 0) && (0x13 < *(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c))) &&
     (piVar4 = (int *)__nlmsg_put(iVar1,param_3,*(undefined4 *)(param_2 + 8),0x31,4,0),
     piVar4 != (int *)0x0)) {
    *(undefined2 *)(piVar4 + 4) = 0;
    *(undefined2 *)((int)piVar4 + 0x12) = 0;
    psVar5 = *(short **)(iVar1 + 0x9c);
    uVar2 = nla_put(iVar1,1,0,0);
    uVar2 = uVar2 >> 0x1f;
    if (psVar5 == (short *)0x0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) goto LAB_c0641624;
    uVar2 = (**(code **)(iVar3 + 0x38))(&DAT_c082e2c8,iVar1,auStack_68,0x31,iVar3);
    if (0 < (int)uVar2) {
      *psVar5 = (short)*(undefined4 *)(iVar1 + 0x9c) - (short)psVar5;
      *piVar4 = *(int *)(iVar1 + 0x9c) - iVar6;
      *(ushort *)((int)piVar4 + 6) = *(ushort *)((int)piVar4 + 6) | 0x100;
      module_put(*(undefined4 *)(iVar3 + 0x20));
      uVar2 = rtnetlink_send(iVar1,&DAT_c082e2c8,param_3,4,*(ushort *)(param_2 + 6) & 8);
      return uVar2 & (int)uVar2 >> 0x1f;
    }
  }
  else {
LAB_c0641624:
    uVar2 = 0xffffffea;
  }
  module_put(*(undefined4 *)(iVar3 + 0x20));
LAB_c0641616:
  kfree_skb(iVar1);
  return uVar2;
}
