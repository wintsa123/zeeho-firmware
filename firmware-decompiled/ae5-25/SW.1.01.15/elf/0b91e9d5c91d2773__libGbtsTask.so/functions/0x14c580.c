// 功能：功能未能确认；可见对 CsrBtBdAddrEq、CsrPmemAlloc 的调用。
// 名称：CsrBtHiddUnplugConnectedHandler
// 地址：0x14c580
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddUnplugConnectedHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtBdAddrEq(param_1 + 4,*param_1 + 4);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    puVar3 = (undefined1 *)CsrPmemAlloc(1);
    *puVar3 = 0x15;
    *(undefined1 *)(param_1 + 0x1e) = 2;
    CsrBtCml2caDataReq_struct(param_1[0x12],1,puVar3,0);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
