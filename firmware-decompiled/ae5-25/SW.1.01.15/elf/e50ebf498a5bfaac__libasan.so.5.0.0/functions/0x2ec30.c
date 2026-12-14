// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ec30
// 地址：0x2ec30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_0002ec30(uint param_1)

{
  if (7 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_allocator.cc"
                 ,0x25,"((rz_log)) < ((8))",0,param_1,0,8,0);
  }
  return 0x10 << (param_1 & 0xff);
}
