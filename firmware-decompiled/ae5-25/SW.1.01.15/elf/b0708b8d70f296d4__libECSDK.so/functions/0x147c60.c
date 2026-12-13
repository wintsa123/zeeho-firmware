// 功能：功能未能确认；可见对 __assert_fail、close 的调用。
// 名称：mDNSPlatformClose
// 地址：0x147c60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSPlatformClose(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x501,"mDNSPlatformClose");
  }
  FUN_001475f8();
  if (*(int *)*param_1 == -1) {
    return;
  }
  close(*(int *)*param_1);
  return;
}
