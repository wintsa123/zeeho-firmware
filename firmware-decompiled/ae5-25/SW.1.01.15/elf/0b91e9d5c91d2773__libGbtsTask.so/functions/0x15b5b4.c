// 功能：功能未能确认；可见对 CsrBtObexGetSrmpParameter 的调用。
// 名称：FUN_0015b5b4
// 地址：0x15b5b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b5b4(undefined4 param_1)

{
  int iVar1;
  char local_d;
  int local_c;

  local_c = __stack_chk_guard;
  iVar1 = CsrBtObexGetSrmpParameter(2,param_1,&local_d);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 != 0 && local_d == '\x01');
  }
  return;
}
