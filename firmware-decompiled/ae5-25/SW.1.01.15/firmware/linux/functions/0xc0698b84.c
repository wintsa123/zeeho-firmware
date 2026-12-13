// 功能：功能未能确认；可见对 __local_bh_enable_ip、addrconf_leave_solict 的调用。
// 名称：ipv6_ac_destroy_dev
// 地址：0xc0698b84
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_ac_destroy_dev(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_18;

  uVar2 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
  iVar4 = *(int *)(param_1 + 0x70);
  uStack_18 = param_4;
  while (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 + 0x18);
    __local_bh_enable_ip(0xc0698ba6,0x200);
    addrconf_leave_solict(param_1,iVar4);
    piVar3 = (int *)(*(int *)(iVar4 + 0x14) + 0x40);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    ip6_del_rt(*(undefined4 *)(iVar4 + 0x14));
    aca_put(iVar4);
    *(int *)(uVar2 + 4) = *(int *)(uVar2 + 4) + 0x200;
    iVar4 = *(int *)(param_1 + 0x70);
  }
  __local_bh_enable_ip(0xc0698bf2,0x200);
  return;
}
