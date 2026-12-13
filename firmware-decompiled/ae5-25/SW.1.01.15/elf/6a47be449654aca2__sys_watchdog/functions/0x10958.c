// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00010958
// 地址：0x10958
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_00010958(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ctx","cmd/main_watchdog.c",0x28,"parser");
  }
  fprintf(stderr,"parser key[%d] value[%d]\n",param_1,param_2);
  FUN_00010c80(param_3,param_1,param_2);
  return;
}
