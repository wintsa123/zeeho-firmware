// 功能：功能未能确认；可见对 hci_connection_for_handle 的调用。
// 名称：hci_number_free_acl_slots_for_handle
// 地址：0x565a0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int hci_number_free_acl_slots_for_handle(void)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;

  iVar3 = hci_connection_for_handle();
  if (iVar3 != 0) {
    piVar6 = *(int **)(DAT_00159b68 + 0x7c);
    if (piVar6 == (int *)0x0) {
      iVar4 = 0;
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      iVar4 = 0;
      do {
        piVar1 = piVar6 + 3;
        pbVar2 = (byte *)(piVar6 + 5);
        piVar6 = (int *)*piVar6;
        if (*piVar1 == 0xff) {
          iVar4 = iVar4 + (uint)*pbVar2;
        }
        else {
          iVar5 = iVar5 + (uint)*pbVar2;
        }
      } while (piVar6 != (int *)0x0);
    }
    iVar4 = (uint)*(byte *)(DAT_00159b68 + 0x32e) - iVar4;
    if (0 < iVar4) {
      uVar7 = (uint)*(byte *)(DAT_00159b68 + 0x32f);
      if (uVar7 == 0) {
        iVar4 = iVar4 - iVar5;
        if (iVar4 < 1) {
          return 0;
        }
        iVar5 = 0;
      }
      else {
        iVar5 = uVar7 - iVar5;
        if (iVar5 < 1) {
          return 0;
        }
      }
      if (*(int *)(iVar3 + 0xc) != 0xfe) {
        if ((*(int *)(iVar3 + 0xc) != 0xff) && (uVar7 != 0)) {
          iVar4 = iVar5;
        }
        return iVar4;
      }
    }
  }
  return 0;
}
