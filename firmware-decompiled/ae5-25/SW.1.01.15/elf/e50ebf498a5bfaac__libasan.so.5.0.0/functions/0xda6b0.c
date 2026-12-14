// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_000ed6e4、FUN_000eaca4、FUN_000eb090、__asan_default_suppressions，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0015ecc0，根据条件分支处理。
// 名称：FUN_000da6b0
// 地址：0xda6b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000da6b0(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  if (DAT_0015ecc0 != (undefined *)0x0) {
    uVar3 = VectorShiftRight(CONCAT44(DAT_0015ecc0,DAT_0015ecc0),0x20);
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_suppressions.cc"
                 ,0x25,"((nullptr)) == ((suppression_ctx))",DAT_0015ecc0,0,uVar3);
  }
  FUN_000eaca4(&DAT_0015ed00,&PTR_s_interceptor_name_0012f93c,4);
  DAT_0015ecc0 = &DAT_0015ed00;
  FUN_000eb090(&DAT_0015ed00,DAT_0015aea4);
  puVar1 = DAT_0015ecc0;
  uVar2 = __asan_default_suppressions();
  FUN_000ead60(puVar1,uVar2);
  return;
}
