// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_000e3aa8
// 地址：0xe3aa8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e3aa8(int *param_1)

{
  if (*param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                 ,0x2b9,"((MtxUnlocked)) != ((atomic_load(m, memory_order_relaxed)))",0,0,0);
  }
  return;
}
