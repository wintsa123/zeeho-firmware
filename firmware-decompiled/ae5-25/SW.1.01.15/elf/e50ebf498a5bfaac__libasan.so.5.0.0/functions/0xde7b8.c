// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_000ed6e4，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00189988，根据条件分支处理。
// 名称：FUN_000de7b8
// 地址：0xde7b8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de7b8(undefined4 param_1)

{
  undefined8 uVar1;

  if (DAT_00189988 != 0) {
    uVar1 = VectorShiftRight(CONCAT44(DAT_00189988,DAT_00189988),0x20);
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_libcdep.cc"
                 ,0x16,"((SoftRssLimitExceededCallback)) == ((nullptr))",DAT_00189988,uVar1,0);
  }
  DAT_00189988 = param_1;
  return;
}
