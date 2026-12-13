// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_003540d4
// 地址：0x3540d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_003540d4(void)

{
  int iVar1;
  undefined4 in_r3;

  DataMemoryBarrier(0x1b);
  if (((DAT_00688eac & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688eac), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00688eac);
    __aeabi_atexit(&DAT_00688ea4,std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr,
                   &PTR_LOOP_00671540,&DAT_00688ea4,in_r3);
  }
  return &DAT_00688ea4;
}
