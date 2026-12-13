// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_0035426c
// 地址：0x35426c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_0035426c(void)

{
  int iVar1;
  undefined4 in_r3;

  DataMemoryBarrier(0x1b);
  if (((DAT_00688ed0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688ed0), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00688ed0);
    __aeabi_atexit(&DAT_00688ec8,
                   std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr,
                   &PTR_LOOP_00671540,&DAT_00688ec8,in_r3);
  }
  return &DAT_00688ec8;
}
