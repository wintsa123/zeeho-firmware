// 功能：功能未能确认；可见对 hci_is_packet_buffer_reserved 的调用。
// 名称：hci_can_send_acl_classic_packet_now
// 地址：0x5671c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool hci_can_send_acl_classic_packet_now(void)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;

  iVar3 = hci_is_packet_buffer_reserved();
  if ((iVar3 == 0) &&
     ((pcVar5 = *(code **)(*(int *)(DAT_00159b68 + 4) + 0x14), pcVar5 == (code *)0x0 ||
      (iVar3 = (*pcVar5)(2), iVar3 != 0)))) {
    piVar6 = *(int **)(DAT_00159b68 + 0x7c);
    if (piVar6 == (int *)0x0) {
      iVar3 = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      iVar3 = 0;
      do {
        piVar1 = piVar6 + 3;
        pbVar2 = (byte *)(piVar6 + 5);
        piVar6 = (int *)*piVar6;
        if (*piVar1 == 0xff) {
          iVar3 = iVar3 + (uint)*pbVar2;
        }
        else {
          iVar4 = iVar4 + (uint)*pbVar2;
        }
      } while (piVar6 != (int *)0x0);
    }
    iVar3 = (uint)*(byte *)(DAT_00159b68 + 0x32e) - iVar3;
    if (0 < iVar3) {
      if (*(byte *)(DAT_00159b68 + 0x32f) == 0) {
        return 0 < iVar3 - iVar4;
      }
      return 0 < (int)((uint)*(byte *)(DAT_00159b68 + 0x32f) - iVar4);
    }
  }
  return false;
}
