// 功能：功能未能确认；可见对 closedir、CsrPmemFree 的调用。
// 名称：CsrDirFindClose
// 地址：0x2926fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirFindClose(undefined4 *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  closedir((DIR *)*param_1);
  CsrPmemFree(param_1[1]);
  CsrPmemFree(param_1[2]);
  CsrPmemFree(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
