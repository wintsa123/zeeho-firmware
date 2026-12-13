// 功能：功能未能确认；可见释放内存的操作。
// 名称：DM_HCI_INQUIRY_RESULT_WITH_RSSI_IND_TSerFree
// 地址：0x218874
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_INQUIRY_RESULT_WITH_RSSI_IND_TSerFree(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  if (*(char *)(param_1 + 4) != '\0') {
    do {
      iVar2 = uVar3 + 2;
      uVar3 = uVar3 + 1 & 0xff;
      CsrPmemFree(*(undefined4 *)(param_1 + iVar2 * 4));
    } while (uVar3 < *(byte *)(param_1 + 4));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
