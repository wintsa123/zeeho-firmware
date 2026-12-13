// 功能：功能未能确认；可见调用方 __asan_register_globals。
// 名称：FUN_000da7cc
// 地址：0xda7cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da7cc(undefined4 param_1)

{
  undefined1 auStack_c [8];

  if (DAT_0015ecc0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_suppressions.cc"
                 ,0x3b,"((suppression_ctx)) != (0)",&DAT_0015ecc0,0,0);
  }
  FUN_000eb328(DAT_0015ecc0,param_1,"odr_violation",auStack_c);
  return;
}
