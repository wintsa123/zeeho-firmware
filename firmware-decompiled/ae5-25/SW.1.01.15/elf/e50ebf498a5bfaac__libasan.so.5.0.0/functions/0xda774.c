// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000eb2f0，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ecc0，根据条件分支处理。
// 名称：FUN_000da774
// 地址：0xda774
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da774(void)

{
  int iVar1;
  undefined4 in_r3;

  if (DAT_0015ecc0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_suppressions.cc"
                 ,0x35,"((suppression_ctx)) != (0)",in_r3,0,0);
  }
  iVar1 = FUN_000eb2f0(DAT_0015ecc0,"interceptor_via_fun");
  if (iVar1 == 0) {
    FUN_000eb2f0(DAT_0015ecc0,"interceptor_via_lib");
    return;
  }
  return;
}
