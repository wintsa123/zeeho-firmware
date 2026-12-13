// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmPutMessageDownstream 的调用。
// 名称：CsrBtCmScDmRegisterReq
// 地址：0x1a2000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmRegisterReq
               (undefined2 param_1,undefined2 param_2,undefined1 param_3,undefined2 param_4,
               undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_2;
  *(undefined1 *)(puVar3 + 3) = param_3;
  puVar3[1] = param_1;
  puVar3[5] = param_5;
  puVar3[4] = param_4;
  *puVar3 = 0x10;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
