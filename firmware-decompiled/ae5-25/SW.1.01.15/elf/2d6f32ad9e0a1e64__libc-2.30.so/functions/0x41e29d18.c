// 功能：功能未能确认；可见对 __assert_fail、munmap 的调用。
// 名称：FUN_41e29d18
// 地址：0x41e29d18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e29d18(undefined4 *param_1)

{
  if (param_1[3] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mapped->counter == 0","nscd_helper.c",0xf8,"__nscd_unmap");
  }
  munmap((void *)*param_1,param_1[2]);
  free(param_1);
  return;
}
