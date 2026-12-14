// 功能：实现 CsrBtHfSendHfAtCmdInd：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfAtCmdInd
// 地址：0x1749ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfAtCmdInd(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x84) + 0xc);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(puVar3 + 4) = uVar5;
  *puVar3 = 0x8028;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
