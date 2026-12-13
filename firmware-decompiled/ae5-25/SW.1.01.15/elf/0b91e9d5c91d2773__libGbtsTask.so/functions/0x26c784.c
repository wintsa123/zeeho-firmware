// 功能：功能未能确认；可见对 CsrMemDup、sm_aes_generate_confirm_rand_xor_p1 的调用。
// 名称：sm_aes_check_rand_confirm
// 地址：0x26c784
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_check_rand_confirm(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_2c [16];
  int local_1c;

  local_1c = __stack_chk_guard;
  uVar1 = CsrMemDup(param_2,0x10);
  sm_aes_generate_confirm_rand_xor_p1(param_1,auStack_2c,uVar1);
  FUN_0026be6c(auStack_2c,param_1 + 0x2e,param_1,uVar1,10);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
