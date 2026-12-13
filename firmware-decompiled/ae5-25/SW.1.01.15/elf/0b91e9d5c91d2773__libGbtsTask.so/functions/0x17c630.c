// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtHfSendHfRingInd
// 地址：0x17c630
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfRingInd(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0x10);
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  uVar6 = *(undefined4 *)(iVar4 + iVar5 * 0xe8 + 8);
  *puVar3 = 0x802a;
  *(undefined4 *)(puVar3 + 2) = uVar6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
