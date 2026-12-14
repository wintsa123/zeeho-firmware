// 功能：实现 CsrBtCmDmSyncClearPcmSlotFromTable：清理、释放相关资源或注销对象；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
