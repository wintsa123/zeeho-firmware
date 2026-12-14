// 功能：判断当前是否可发送已准备的 SCO 包：检查传输层就绪、全局 SCO 使能与剩余槽位。
// 名称：hci_can_send_prepared_sco_packet_now
// 地址：0x56638
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hci_can_send_prepared_sco_packet_now(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;

  pcVar6 = *(code **)(*(int *)(DAT_00159b68 + 4) + 0x14);
  if ((pcVar6 != (code *)0x0) && (iVar2 = (*pcVar6)(3), iVar2 == 0)) {
    return 0;
  }
  uVar3 = 1;
  if (*(char *)(DAT_00159b68 + 0x6af) != '\0') {
    piVar4 = *(int **)(DAT_00159b68 + 0x7c);
    if (piVar4 == (int *)0x0) {
      uVar5 = (uint)*(byte *)(DAT_00159b68 + 0x6ad);
    }
    else {
      iVar2 = 0;
      do {
        pbVar1 = (byte *)((int)piVar4 + 0x15);
        piVar4 = (int *)*piVar4;
        iVar2 = iVar2 + (uint)*pbVar1;
      } while (piVar4 != (int *)0x0);
      if ((int)(uint)*(byte *)(DAT_00159b68 + 0x6ad) < iVar2) {
        return 0;
      }
      uVar5 = (uint)*(byte *)(DAT_00159b68 + 0x6ad) - iVar2;
    }
    if ((int)uVar5 < 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
