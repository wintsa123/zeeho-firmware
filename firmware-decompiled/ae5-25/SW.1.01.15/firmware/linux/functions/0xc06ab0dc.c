// 功能：功能未能确认；可见对 ipv6_chk_addr_and_flags、ndisc_send_ns 的调用。
// 名称：ndisc_solicit
// 地址：0xc06ab0dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_solicit(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;

  iVar5 = param_1 + 0xac;
  uVar6 = *(undefined4 *)(param_1 + 0xa8);
  iVar4 = *(int *)(param_1 + 0x44);
  if ((param_2 == 0) ||
     (iVar1 = ipv6_chk_addr_and_flags
                        (&DAT_c082e2c8,
                         *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 8,uVar6,1,
                         0x44), iVar1 == 0)) {
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = 0;
    iVar2 = *(int *)(iVar1 + 0x34);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 8;
    iVar2 = *(int *)(iVar1 + 0x34);
  }
  iVar4 = iVar4 - iVar2;
  if (iVar4 < 0) {
    ndisc_send_ns(uVar6,iVar5,iVar5,iVar3);
    return;
  }
  if (iVar4 - *(int *)(iVar1 + 0x38) < 0) {
    neigh_app_ns(param_1);
    return;
  }
  uStack_1c = *(uint *)(param_1 + 0xb8) | 0xff;
  uStack_28 = 0x2ff;
  uStack_24 = 0;
  uStack_20 = 0x1000000;
  ndisc_send_ns(uVar6,iVar5,&uStack_28,iVar3);
  return;
}
