// 功能：实现 CsrBtCmDmHciReadTxPowerLevelCompleteHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadTxPowerLevelCompleteHandler
// 地址：0x1a0e38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadTxPowerLevelCompleteHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *param_1;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c);
  *puVar3 = 0x8504;
  if (*(byte *)(iVar5 + 4) == 0) {
    puVar3[0xb] = 0;
    puVar3[0xc] = 0xc;
  }
  else {
    puVar3[0xb] = (ushort)*(byte *)(iVar5 + 4);
    puVar3[0xc] = 0;
  }
  uVar4 = *(undefined4 *)(iVar5 + 0x10);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(iVar5 + 0x18);
  *(undefined1 *)(puVar3 + 6) = *(undefined1 *)(iVar5 + 8);
  iVar1 = param_1[4];
  *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(iVar5 + 0x14);
  CsrSchedMessagePut((short)iVar1,0x104,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
