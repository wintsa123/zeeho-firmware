// 功能：实现 mDNSPlatformClose：中止执行流程或报告断言失败；调用 __assert_fail、FUN_001475f8、close，使用字符串 "m != NULL"，根据条件分支处理，读写参数对象字段。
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
