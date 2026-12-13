// 功能：功能未能确认；可见对 CsrDirGetCurrentWorkingDir、CsrUtf8StrNCpyZero 的调用。
// 名称：CsrBtGetCwd
// 地址：0x13dbf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGetCwd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = CsrDirGetCurrentWorkingDir(&local_18);
  if (iVar1 == 0) {
    CsrUtf8StrNCpyZero(param_1,local_18,param_2);
    CsrPmemFree(local_18);
  }
  else {
    param_1 = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
