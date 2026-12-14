// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a040，根据条件分支处理。
// 名称：FUN_000eeb84
// 地址：0xeeb84
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eeb84(void)

{
  if (DAT_0058a040 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/lsan/lsan_common.cc"
                 ,0x5f,"((suppression_ctx)) != (0)",&DAT_0058a040,0,0);
  }
  return;
}
