// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、FUN_000eb328，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ecc0，根据条件分支处理。
// 名称：FUN_000da72c
// 地址：0xda72c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da72c(undefined4 param_1)

{
  undefined1 auStack_c [8];

  if (DAT_0015ecc0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_suppressions.cc"
                 ,0x2e,"((suppression_ctx)) != (0)",&DAT_0015ecc0,0,0);
  }
  FUN_000eb328(DAT_0015ecc0,param_1,"interceptor_name",auStack_c);
  return;
}
