// 功能：功能未能确认；可见对 ip6_update_pmtu、ip6_redirect 的调用。
// 名称：icmpv6_err
// 地址：0xc06afd24
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmpv6_err(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
               uint param_6)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xa8);
  if (param_3 == 2) {
    ip6_update_pmtu(param_1,&DAT_c082e2c8,param_6,0,0);
    cVar1 = *(char *)(iVar2 + param_5);
  }
  else {
    if (param_3 == 0x89) {
      ip6_redirect(param_1,&DAT_c082e2c8,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0),0);
      return;
    }
    if (param_3 << 0x18 < 0) {
      return;
    }
    cVar1 = *(char *)(iVar2 + param_5);
  }
  if (cVar1 == -0x80) {
    ping_err(param_1,param_5,
             param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
             param_6 >> 0x18);
    return;
  }
  return;
}
