// 功能：功能未能确认；可见对 CsrMblkReadHead 的调用。
// 名称：CsrBtMblkReadHead8
// 地址：0x28bc68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMblkReadHead8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrMblkReadHead(param_1,param_2,1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 == 1);
  }
  return;
}
