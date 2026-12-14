// 功能：u32 节点 netlink 导出：hnode 输出 divisor，knode 输出 TCA_U32_SEL 选择器、TCA_U32_CLASSID、TCA_U32_LINK、TCA_U32_FLAGS、TCA_U32_PCNT 及动作 tcf_exts_dump/stats，失败时回滚 skb 长度。
// 名称：u32_dump
// 地址：0xc0644560
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 u32_dump(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  uint auStack_1c [2];

  if (param_3 != 0) {
    *(undefined4 *)(param_5 + 8) = *(undefined4 *)(param_3 + 4);
    psVar3 = *(short **)(param_4 + 0x9c);
    iVar1 = nla_put(param_4,2,0);
    if (psVar3 == (short *)0x0 || iVar1 < 0) {
      return 0xffffffff;
    }
    if ((*(uint *)(param_3 + 4) & 0xfffff) == 0) {
      auStack_1c[0] = *(int *)(param_3 + 0x14) + 1;
      iVar1 = nla_put(param_4,4,4,auStack_1c);
      if (iVar1 != 0) goto LAB_c06445d6;
    }
    else {
      iVar1 = nla_put(param_4,5,(*(byte *)(param_3 + 0x42) + 1) * 0x10,param_3 + 0x40);
      if (iVar1 != 0) goto LAB_c06445d6;
      if (*(int *)(param_3 + 8) != 0) {
        auStack_1c[0] = *(uint *)(param_3 + 4) & 0xfffff000;
        iVar1 = nla_put(param_4,2,4,auStack_1c);
        if (iVar1 != 0) goto LAB_c06445d6;
      }
      if ((*(uint *)(param_3 + 0x28) != 0) &&
         (auStack_1c[0] = *(uint *)(param_3 + 0x28), iVar1 = nla_put(param_4,1,4,auStack_1c),
         iVar1 != 0)) goto LAB_c06445d6;
      if (*(int *)(param_3 + 0x2c) != 0) {
        auStack_1c[0] = *(uint *)(*(int *)(param_3 + 0x2c) + 4);
        iVar1 = nla_put(param_4,3,4,auStack_1c);
        if (iVar1 != 0) goto LAB_c06445d6;
      }
      if (((*(uint *)(param_3 + 0x30) != 0) &&
          (auStack_1c[0] = *(uint *)(param_3 + 0x30), iVar1 = nla_put(param_4,0xb,4,auStack_1c),
          iVar1 != 0)) || (iVar1 = tcf_exts_dump(param_4,param_3 + 0xc), iVar1 < 0))
      goto LAB_c06445d6;
    }
    *psVar3 = (short)*(undefined4 *)(param_4 + 0x9c) - (short)psVar3;
    if (((*(uint *)(param_3 + 4) & 0xfffff) != 0) &&
       (iVar1 = tcf_exts_dump_stats(param_4,param_3 + 0xc), iVar1 < 0)) {
LAB_c06445d6:
      psVar2 = *(short **)(param_4 + 0xa8);
      if (psVar3 < psVar2) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        psVar2 = *(short **)(param_4 + 0xa8);
      }
      skb_trim(param_4,(int)psVar3 - (int)psVar2);
      return 0xffffffff;
    }
  }
  return *(undefined4 *)(param_4 + 0x54);
}
