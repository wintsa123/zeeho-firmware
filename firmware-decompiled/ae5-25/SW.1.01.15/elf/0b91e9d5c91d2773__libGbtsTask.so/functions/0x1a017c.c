// 功能：实现 CsrBtCmDmHciReadFailedContactCounterCompleteHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadFailedContactCounterCompleteHandler
// 地址：0x1a017c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadFailedContactCounterCompleteHandler(int *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined4 uVar9;

  iVar5 = __stack_chk_guard;
  iVar7 = *param_1;
  bVar1 = *(byte *)(iVar7 + 4);
  iVar4 = param_1[4];
  uVar8 = *(undefined2 *)(iVar7 + 0x10);
  uVar9 = *(undefined4 *)(iVar7 + 8);
  uVar2 = *(undefined1 *)(iVar7 + 0xc);
  uVar3 = *(undefined2 *)(iVar7 + 0xe);
  if (bVar1 == 0) {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
    puVar6[6] = uVar8;
    uVar8 = 0xc;
  }
  else {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x14);
    puVar6[6] = uVar8;
    uVar8 = 0;
  }
  *(undefined4 *)(puVar6 + 2) = uVar9;
  *(undefined1 *)(puVar6 + 4) = uVar2;
  puVar6[5] = uVar3;
  puVar6[7] = (ushort)bVar1;
  *puVar6 = 0x871c;
  puVar6[8] = uVar8;
  CsrSchedMessagePut((short)iVar4,0x104,puVar6);
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
