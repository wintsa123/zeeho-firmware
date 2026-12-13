// 功能：功能未能确认；可见对 nlmsg_notify、warn_slowpath_null 的调用。
// 名称：genl_notify
// 地址：0xc064910c
// 组件：Linux
// 反编译器：Ghidra 12.2

void genl_notify(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(param_3 + 8) != 0) {
    uVar1 = (*(ushort *)(*(int *)(param_3 + 8) + 6) & 0xf) >> 3;
  }
  if (param_4 < *(uint *)(param_1 + 0x44)) {
    nlmsg_notify(0,param_2,*(undefined4 *)(param_3 + 4),param_4 + *(int *)(param_1 + 0x48),uVar1,
                 param_5);
  }
  else if (DAT_c0834819 == '\0') {
    DAT_c0834819 = 1;
    warn_slowpath_null("net/netlink/genetlink.c",0x486);
    return;
  }
  return;
}
