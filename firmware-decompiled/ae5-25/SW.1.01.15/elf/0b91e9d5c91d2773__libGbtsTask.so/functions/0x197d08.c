// 功能：实现 CsrBtCmDmHciWriteAfhChannelAssesModeCompleteHandler：设置、写入或发送数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciWriteAfhChannelAssesModeCompleteHandler
// 地址：0x197d08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciWriteAfhChannelAssesModeCompleteHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(6);
  iVar3 = *param_1;
  *puVar2 = 0x8603;
  if (*(byte *)(iVar3 + 4) == 0) {
    puVar2[1] = 0;
    puVar2[2] = 0xc;
  }
  else {
    puVar2[1] = (ushort)*(byte *)(iVar3 + 4);
    puVar2[2] = 0;
  }
  CsrSchedMessagePut((short)param_1[4],0x104,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
