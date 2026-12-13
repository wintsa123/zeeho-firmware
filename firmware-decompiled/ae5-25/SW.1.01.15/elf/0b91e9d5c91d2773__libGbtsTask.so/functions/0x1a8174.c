// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrStrDup 的调用。
// 名称：CsrBtCmPropagateLocalNameChangeEvent
// 地址：0x1a8174
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropagateLocalNameChangeEvent(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  *puVar3 = 0x873e;
  uVar4 = CsrStrDup(param_3);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar3);
  return;
}
