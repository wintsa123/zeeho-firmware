// 功能：功能未能确认；函数体调用了 FUN_00266c70。
// 名称：sm_af_auth_cfm_fail
// 地址：0x266d5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_auth_cfm_fail(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_00266c70(param_1 + 8,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
