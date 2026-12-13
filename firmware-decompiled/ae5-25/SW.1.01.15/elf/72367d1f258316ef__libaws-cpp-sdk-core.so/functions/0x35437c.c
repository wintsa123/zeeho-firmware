// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_0035437c
// 地址：0x35437c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_0035437c(void)

{
  int iVar1;
  undefined4 in_r3;

  DataMemoryBarrier(0x1b);
  if (((DAT_00688ee8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688ee8), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00688ee8);
    __aeabi_atexit(&DAT_00688ee0,
                   std::shared_ptr<Aws::Utils::Crypto::SymmetricCipherFactory>::~shared_ptr,
                   &PTR_LOOP_00671540,&DAT_00688ee0,in_r3);
  }
  return &DAT_00688ee0;
}
