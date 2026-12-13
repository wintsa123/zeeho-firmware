// 功能：功能未能确认；可见对 CsrBtCml2caUnRegisterReq_struct、CsrBtCmPutMessageDownstream 的调用。
// 名称：FUN_0015b8a0
// 地址：0x15b8a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b8a0(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrBtCml2caUnRegisterReq_struct(param_1,param_3);
  CsrBtCmPutMessageDownstream();
  iVar2 = __stack_chk_guard;
  *param_2 = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
