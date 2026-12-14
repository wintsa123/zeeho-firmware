// 功能：实现 CsrBtCmDmHciSetAfhChannelClassCompleteHandler：设置、写入或发送数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciSetAfhChannelClassCompleteHandler
// 地址：0x197b20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciSetAfhChannelClassCompleteHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;

  iVar3 = __stack_chk_guard;
  uVar5 = 0xc;
  bVar1 = *(byte *)(*param_1 + 4);
  iVar2 = param_1[4];
  if (bVar1 != 0) {
    uVar5 = 0;
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *puVar4 = 0x8601;
  puVar4[1] = (ushort)bVar1;
  puVar4[2] = uVar5;
  CsrSchedMessagePut((short)iVar2,0x104,puVar4);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
