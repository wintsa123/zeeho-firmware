// 功能：功能未能确认；可见对 ipv6_sock_mc_close、ipv6_sock_ac_close 的调用。
// 名称：inet6_release
// 地址：0xc0697ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  ipv6_sock_mc_close(iVar2);
  ipv6_sock_ac_close(iVar2);
  uVar1 = inet_release(param_1,extraout_r1,extraout_r2,param_4);
  return uVar1;
}
