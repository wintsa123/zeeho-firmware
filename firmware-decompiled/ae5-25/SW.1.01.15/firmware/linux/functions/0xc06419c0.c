// 功能：功能未能确认；可见对 strlen、nla_put 的调用。
// 名称：tcf_action_dump_1
// 地址：0xc06419c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_action_dump_1(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 uVar6;

  iVar3 = *param_2;
  uVar5 = *(uint *)(param_1 + 0x9c);
  uVar6 = param_4;
  sVar1 = strlen((char *)(iVar3 + 8));
  iVar3 = nla_put(param_1,1,sVar1 + 1,(char *)(iVar3 + 8),uVar6);
  if ((iVar3 == 0) && (iVar3 = tcf_action_copy_stats(param_1,param_2,0), iVar3 == 0)) {
    psVar4 = *(short **)(param_1 + 0x9c);
    uVar2 = nla_put(param_1,2,0,0,uVar6);
    uVar2 = uVar2 >> 0x1f;
    if (psVar4 == (short *)0x0) {
      uVar2 = 1;
    }
    if ((uVar2 == 0) &&
       (iVar3 = (**(code **)(*param_2 + 0x28))(param_1,param_2,param_3,param_4), 0 < iVar3)) {
      *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
      return iVar3;
    }
  }
  if (uVar5 != 0) {
    uVar2 = *(uint *)(param_1 + 0xa8);
    if (uVar5 < uVar2) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar2 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar5 - uVar2);
  }
  return -1;
}
