// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"。
// 名称：FUN_000247b8
// 地址：0x247b8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000247b8(void)

{
  undefined4 in_r3;

                    /* WARNING: Subroutine does not return */
  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_stackdepot.cc"
               ,0x61,"((prev + 1)) < ((StackDepotNode::kMaxUseCount))",in_r3,0x100000,0,0x100000,0);
}
