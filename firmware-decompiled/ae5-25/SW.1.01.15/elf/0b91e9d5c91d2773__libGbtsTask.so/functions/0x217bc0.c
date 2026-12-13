// 功能：功能未能确认；可见释放内存的操作。
// 名称：DM_AMPM_NUMBER_COMPLETED_DATA_BLOCKS_REQ_TSerFree
// 地址：0x217bc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_AMPM_NUMBER_COMPLETED_DATA_BLOCKS_REQ_TSerFree(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 0;
  if (*(char *)(param_1 + 6) != '\0') {
    do {
      iVar2 = uVar3 + 2;
      uVar3 = uVar3 + 1 & 0xff;
      CsrPmemFree(*(undefined4 *)(param_1 + iVar2 * 4));
    } while (uVar3 < *(byte *)(param_1 + 6));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
