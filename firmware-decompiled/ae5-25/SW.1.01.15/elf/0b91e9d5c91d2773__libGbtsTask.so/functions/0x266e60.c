// 功能：功能未能确认；函数体调用了 FUN_00266d90。
// 名称：sm_af_enc_cfm_fail
// 地址：0x266e60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_af_enc_cfm_fail(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_00266d90(param_1 + 8,0,*(undefined1 *)(param_1 + 0x4c));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
