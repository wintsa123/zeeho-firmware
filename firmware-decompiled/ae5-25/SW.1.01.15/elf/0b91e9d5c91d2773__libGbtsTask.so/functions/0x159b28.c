// 功能：实现 CsrBtObexAppParamIndex：处理相关业务逻辑；调用 FUN_00159890、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtObexAppParamIndex
// 地址：0x159b28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexAppParamIndex(undefined4 param_1)

{
  undefined1 auStack_16 [2];
  int local_14;

  local_14 = __stack_chk_guard;
  FUN_00159890(0,param_1,auStack_16,0x4c,0,0);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
