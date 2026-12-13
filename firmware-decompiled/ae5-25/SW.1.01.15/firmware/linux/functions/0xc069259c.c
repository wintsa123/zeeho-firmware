// 功能：功能未能确认；可见对 __nlmsg_put、copy_to_user_state_extra 的调用。
// 名称：dump_one_state
// 地址：0xc069259c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dump_one_state(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = param_3[1];
  if ((*(int *)(iVar4 + 0x58) == 0) && (0xef < *(int *)(iVar4 + 0xa0) - *(int *)(iVar4 + 0x9c))) {
    piVar1 = (int *)__nlmsg_put(iVar4,*(undefined4 *)(*param_3 + 0x24),param_3[2],0x10,0xe0,
                                (short)param_3[3]);
    if (piVar1 != (int *)0x0) {
      iVar2 = copy_to_user_state_extra(param_1,piVar1 + 4,iVar4);
      if (iVar2 == 0) {
        *piVar1 = *(int *)(iVar4 + 0x9c) - (int)piVar1;
        return 0;
      }
      piVar3 = *(int **)(iVar4 + 0xa8);
      if (piVar1 < piVar3) {
        warn_slowpath_null("include/net/netlink.h",0x216);
        piVar3 = *(int **)(iVar4 + 0xa8);
      }
      skb_trim(iVar4,(int)piVar1 - (int)piVar3);
      return iVar2;
    }
  }
  return -0x5a;
}
