// 功能：功能未能确认；可见对 __chk_fail 的调用。
// 名称：__explicit_bzero_chk
// 地址：0x41e12460
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __explicit_bzero_chk(void *param_1,uint param_2,uint param_3)

{
  if (param_3 < param_2) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  memset(param_1,0,param_2);
  return;
}
