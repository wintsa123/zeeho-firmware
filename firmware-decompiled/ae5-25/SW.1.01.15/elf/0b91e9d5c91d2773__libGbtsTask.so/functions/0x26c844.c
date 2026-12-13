// 功能：功能未能确认；函数体调用了 FUN_0026be6c。
// 名称：sm_aes_stk_generate
// 地址：0x26c844
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_aes_stk_generate(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0026be6c(param_2,param_1 + 0x2e,param_1,0,0xc);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
