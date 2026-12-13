// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x14 处的操作。
// 名称：CsrBtCmDmSyncClearPcmSlotFromTable
// 地址：0x1a215c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmSyncClearPcmSlotFromTable(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  bVar1 = *(byte *)(param_2 + 0x14);
  uVar3 = bVar1 - 1;
  *(undefined1 *)(param_2 + 0x14) = 0;
  iVar2 = __stack_chk_guard;
  uVar4 = uVar3;
  if (uVar3 < 4) {
    param_1 = param_1 + (uint)bVar1 * 2;
    uVar4 = 0xffff;
  }
  if (uVar3 < 4) {
    *(short *)(param_1 + 0xc6) = (short)uVar4;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
