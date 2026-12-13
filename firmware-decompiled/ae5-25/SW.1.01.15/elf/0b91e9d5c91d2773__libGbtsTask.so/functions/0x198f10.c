// 功能：功能未能确认；可见对 CsrBtCmDmWriteCacheParamsDirect 的调用。
// 名称：CsrBtCmDmWriteCacheParamsReqHandler
// 地址：0x198f10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteCacheParamsReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  CsrBtCmDmWriteCacheParamsDirect
            (param_1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
             *(undefined2 *)(iVar2 + 0xc),*(undefined1 *)(iVar2 + 0xe),*(undefined1 *)(iVar2 + 0xf),
             *(undefined1 *)(iVar2 + 2),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
