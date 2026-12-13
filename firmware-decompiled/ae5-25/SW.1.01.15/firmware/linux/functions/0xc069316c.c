// 功能：功能未能确认；可见对 __nlmsg_put、copy_to_user_policy 的调用。
// 名称：dump_one_policy
// 地址：0xc069316c
// 组件：Linux
// 反编译器：Ghidra 12.2

int dump_one_policy(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = param_4[1];
  if ((*(int *)(iVar4 + 0x58) != 0) || (*(int *)(iVar4 + 0xa0) - *(int *)(iVar4 + 0x9c) < 0xb8)) {
    return -0x5a;
  }
  piVar1 = (int *)__nlmsg_put(iVar4,*(undefined4 *)(*param_4 + 0x24),param_4[2],0x13,0xa8,
                              (short)param_4[3]);
  if (piVar1 == (int *)0x0) {
    return -0x5a;
  }
  copy_to_user_policy(param_1,piVar1 + 4,param_2);
  if ((*(char *)(param_1 + 0x117) == '\0') ||
     (iVar2 = copy_to_user_tmpl_part_0(param_1,iVar4), iVar2 == 0)) {
    if (*(int *)(param_1 + 0x11c) == 0) {
      if (*(int *)(param_1 + 0x3c) == 0 && *(int *)(param_1 + 0x40) == 0) {
LAB_c06931ec:
        *piVar1 = *(int *)(iVar4 + 0x9c) - (int)piVar1;
        return 0;
      }
    }
    else {
      iVar2 = copy_sec_ctx(*(int *)(param_1 + 0x11c),iVar4);
      if (iVar2 != 0) goto LAB_c06931c8;
      if (*(int *)(param_1 + 0x3c) == 0 && *(int *)(param_1 + 0x40) == 0) goto LAB_c06931ec;
    }
    iVar2 = nla_put(iVar4,0x15,8,param_1 + 0x3c);
    if (iVar2 == 0) {
      *piVar1 = *(int *)(iVar4 + 0x9c) - (int)piVar1;
      return 0;
    }
  }
LAB_c06931c8:
  piVar3 = *(int **)(iVar4 + 0xa8);
  if (piVar1 < piVar3) {
    warn_slowpath_null("include/net/netlink.h",0x216);
    piVar3 = *(int **)(iVar4 + 0xa8);
  }
  skb_trim(iVar4,(int)piVar1 - (int)piVar3);
  return iVar2;
}
