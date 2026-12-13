// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：inet_ioctl
// 地址：0xc067a7cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_ioctl(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = *(int *)(param_1 + 0x14);
  switch(param_2) {
  case 0x8906:
    uVar2 = sock_get_timestamp(iVar1,param_3);
    return uVar2;
  case 0x8907:
    uVar2 = sock_get_timestampns(iVar1,param_3);
    return uVar2;
  case 0x890b:
  case 0x890c:
  case 0x890d:
    uVar2 = ip_rt_ioctl(&DAT_c082e2c8);
    return uVar2;
  case 0x8914:
  case 0x8915:
  case 0x8916:
  case 0x8917:
  case 0x8918:
  case 0x8919:
  case 0x891a:
  case 0x891b:
  case 0x891c:
  case 0x8934:
  case 0x8935:
    uVar2 = devinet_ioctl(&DAT_c082e2c8);
    return uVar2;
  case 0x8953:
  case 0x8954:
  case 0x8955:
    uVar2 = arp_ioctl(&DAT_c082e2c8);
    return uVar2;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x20) + 0x10);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xfffffdfd;
  }
                    /* WARNING: Could not recover jumptable at 0xc067a832. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)();
  return uVar2;
}
