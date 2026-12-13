// 功能：功能未能确认；可见将 param_1 写入 DAT_0012f94c 的操作。
// 名称：FUN_000dc364
// 地址：0xdc364
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dc364(uint param_1)

{
  if ((param_1 - 1 & param_1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator.cc"
                 ,0xdb,"((IsPowerOfTwo(alignment))) != (0)",param_1 - 1,0,0);
  }
  if (param_1 < DAT_0012f94c) {
    param_1 = DAT_0012f94c;
  }
  DAT_0012f94c = param_1;
  return;
}
