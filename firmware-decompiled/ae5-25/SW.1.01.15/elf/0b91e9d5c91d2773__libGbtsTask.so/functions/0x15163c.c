// 功能：功能未能确认；可见对 CsrBtPacAuthenticateIndSend 的调用。
// 名称：FUN_0015163c
// 地址：0x15163c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015163c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined4 param_6)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;

  local_14 = __stack_chk_guard;
  local_20 = param_2;
  uStack_1c = param_3;
  CsrBtPacAuthenticateIndSend(param_1,&local_20,param_4,param_5,param_6);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
