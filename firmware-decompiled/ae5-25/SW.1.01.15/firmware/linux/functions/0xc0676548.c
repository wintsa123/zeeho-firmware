// 功能：发送 ARP 请求：根据 arp_announce 配置和目标路由选择源地址，读取邻居硬件地址或触发邻居通知，按设备禁止标志决定发送 ARP 请求或调用 neigh_app_ns。
// 名称：arp_solicit
// 地址：0xc0676548
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_solicit(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_40 [32];

  iVar5 = *(int *)(param_1 + 0xa8);
  uVar7 = *(undefined4 *)(param_1 + 0xac);
  iVar6 = *(int *)(param_1 + 0x44);
  iVar8 = *(int *)(iVar5 + 0x1bc);
  if (iVar8 == 0) {
    return;
  }
  iVar1 = iRam00000048;
  if (iRam00000048 < *(int *)(iVar8 + 0xac)) {
    iVar1 = *(int *)(iVar8 + 0xac);
  }
  if (iVar1 == 1) {
    if (param_2 != 0) {
      iVar1 = *(int *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0xc);
      iVar3 = inet_addr_type_dev_table(&DAT_c082e2c8,iVar5,iVar1);
      if ((iVar3 == 2) && (iVar8 = inet_addr_onlink(iVar8,uVar7,iVar1), iVar8 != 0))
      goto joined_r0xc0676666;
    }
  }
  else if ((iVar1 != 2) &&
          ((param_2 != 0 &&
           (iVar8 = inet_addr_type_dev_table
                              (&DAT_c082e2c8,iVar5,
                               *(undefined4 *)
                                (*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0xc)
                              ), iVar8 == 2)))) {
    iVar1 = *(int *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0xc);
joined_r0xc0676666:
    if (iVar1 != 0) goto LAB_c0676590;
  }
  iVar1 = inet_select_addr(iVar5,uVar7,0xfd);
LAB_c0676590:
  iVar6 = iVar6 - *(int *)(*(int *)(param_1 + 8) + 0x34);
  if (iVar6 < 0) {
    do {
      do {
        iVar6 = *(int *)(param_1 + 0x4c);
      } while (iVar6 << 0x1f < 0);
      mmiocpy(auStack_40,(void *)(param_1 + 0x50),(uint)*(byte *)(iVar5 + 0x17f));
    } while (*(int *)(param_1 + 0x4c) != iVar6);
    puVar2 = auStack_40;
  }
  else {
    if (iVar6 - *(int *)(*(int *)(param_1 + 8) + 0x38) < 0) {
      neigh_app_ns(param_1);
      return;
    }
    puVar2 = (undefined1 *)0x0;
  }
  uVar4 = 0;
  if (param_2 != 0) {
    if (*(int *)(iVar5 + 0x144) << 0x1a < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
    }
  }
  if ((*(uint *)(iVar5 + 0x140) & 0x80) == 0) {
    arp_send_dst_part_0(1,0x806,uVar7,iVar5,iVar1,puVar2,*(undefined4 *)(iVar5 + 0x1d8),0,uVar4);
  }
  return;
}
