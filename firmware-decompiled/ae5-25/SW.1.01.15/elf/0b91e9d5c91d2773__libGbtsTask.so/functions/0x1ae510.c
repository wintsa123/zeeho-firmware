// 功能：功能未能确认。
// 名称：CsrBtCmRegisterHandlerReqHandler
// 地址：0x1ae510
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRegisterHandlerReqHandler(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = *param_1;
  cVar1 = *(char *)(iVar3 + 2);
  if (cVar1 == '\x01') {
    *(undefined2 *)((int)param_1 + 0x5ba) = *(undefined2 *)(iVar3 + 4);
  }
  else if (cVar1 == '\0') {
    *(undefined2 *)(param_1 + 0x16e) = *(undefined2 *)(iVar3 + 4);
  }
  else if (cVar1 == '\x03') {
    *(undefined2 *)(param_1 + 0x1f2) = *(undefined2 *)(iVar3 + 4);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
