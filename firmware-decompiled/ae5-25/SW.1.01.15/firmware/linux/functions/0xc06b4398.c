// 功能：设备down时停止IPv6组播：逐组igmp6_group_dropped，并用mld_ifc_stop_timer/mld_gq_stop_timer及del_timer停止各组定时器。
// 名称：ipv6_mc_down
// 地址：0xc06b4398
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_mc_down(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  uStack_10 = param_4;
  for (iVar3 = *(int *)(param_1 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
    igmp6_group_dropped(iVar3);
  }
  mld_ifc_stop_timer(param_1);
  mld_gq_stop_timer(param_1);
  iVar3 = del_timer(param_1 + 0x58);
  if (iVar3 != 0) {
    piVar2 = (int *)(param_1 + 0x74);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + -1;
  }
  __local_bh_enable_ip(0xc06b43ee,0x200);
  return;
}
