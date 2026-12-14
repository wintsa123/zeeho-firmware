// 功能：实现 CsrBtCmDmWriteAuthPayloadTimeoutCompleteHandler：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、CsrBtCmDmLocalQueueHandler、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmWriteAuthPayloadTimeoutCompleteHandler
// 地址：0x19c6f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteAuthPayloadTimeoutCompleteHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined2 uVar10;
  bool bVar11;

  iVar3 = __stack_chk_guard;
  iVar9 = *param_1;
  iVar2 = param_1[4];
  bVar1 = *(byte *)(iVar9 + 0x14);
  uVar4 = *(undefined4 *)(iVar9 + 4);
  uVar6 = *(undefined4 *)(iVar9 + 8);
  uVar7 = *(undefined4 *)(iVar9 + 0xc);
  uVar8 = *(undefined4 *)(iVar9 + 0x10);
  puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
  CsrBtCmDmLocalQueueHandler();
  if (bVar1 == 0) {
    uVar10 = 0xc;
  }
  else {
    uVar10 = 0;
  }
  bVar11 = iVar3 != __stack_chk_guard;
  *puVar5 = 0x8752;
  *(undefined4 *)(puVar5 + 2) = uVar4;
  *(undefined4 *)(puVar5 + 4) = uVar6;
  *(undefined4 *)(puVar5 + 6) = uVar7;
  *(undefined4 *)(puVar5 + 8) = uVar8;
  puVar5[10] = (ushort)bVar1;
  puVar5[0xb] = uVar10;
  if (bVar11) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut((short)iVar2,0x104,puVar5);
  return;
}
