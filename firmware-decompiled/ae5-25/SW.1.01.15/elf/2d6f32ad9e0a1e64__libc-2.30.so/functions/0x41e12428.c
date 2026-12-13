// 功能：功能未能确认；可见对 __chk_fail 的调用。
// 名称：__fdelt_chk
// 地址：0x41e12428
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __fdelt_chk(uint param_1)

{
  if (0x3ff < param_1) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  return (int)param_1 >> 5;
}
