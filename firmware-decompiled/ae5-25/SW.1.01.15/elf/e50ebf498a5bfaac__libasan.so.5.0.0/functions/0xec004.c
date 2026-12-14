// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000335a4、FUN_000ecd60，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0058a004，根据条件分支处理。
// 名称：FUN_000ec004
// 地址：0xec004
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ec004(void)

{
  bool bVar1;
  char cVar2;

  cVar2 = DAT_0058a004;
  do {
    ExclusiveAccess(&DAT_0058a004);
    bVar1 = (bool)hasExclusiveAccess(&DAT_0058a004);
  } while (!bVar1);
  DAT_0058a004 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_000335a4(&DAT_0058a004);
  }
  if ((DAT_0058a008 == 0) && (DAT_0058a008 = FUN_000ecd60(), DAT_0058a008 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,0x17,"((symbolizer_)) != (0)");
  }
  DataMemoryBarrier(0x1b);
  DAT_0058a004 = 0;
  return;
}
