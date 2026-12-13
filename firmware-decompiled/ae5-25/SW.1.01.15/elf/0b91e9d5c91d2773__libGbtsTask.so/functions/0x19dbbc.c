// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmRfcModeChangeIndMsgSend
// 地址：0x19dbbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcModeChangeIndMsgSend
               (undefined2 *param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *(undefined1 *)(puVar3 + 1) = param_3;
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar1 = param_1[0x73];
  bVar5 = iVar2 != __stack_chk_guard;
  puVar3[2] = param_2;
  puVar3[6] = param_4;
  puVar3[7] = param_5;
  *puVar3 = 0x800b;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  puVar3[8] = uVar1;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x104,puVar3);
  return;
}
