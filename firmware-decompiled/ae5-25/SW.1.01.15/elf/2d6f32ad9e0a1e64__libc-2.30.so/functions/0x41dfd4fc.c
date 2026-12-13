// 功能：功能未能确认；可见对 __fortify_fail、openat64 的调用。
// 名称：__openat64_2
// 地址：0x41dfd4fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __openat64_2(int param_1,char *param_2,uint param_3)

{
  if (((int)(param_3 << 0x19) < 0) || ((~param_3 & 0x404000) == 0)) {
                    /* WARNING: Subroutine does not return */
    __fortify_fail("invalid openat64 call: O_CREAT or O_TMPFILE without mode");
  }
  openat64(param_1,param_2,param_3);
  return;
}
