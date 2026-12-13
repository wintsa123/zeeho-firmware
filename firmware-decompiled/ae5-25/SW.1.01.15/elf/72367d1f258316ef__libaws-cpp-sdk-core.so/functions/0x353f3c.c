// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_00353f3c
// 地址：0x353f3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_00353f3c(void)

{
  int iVar1;
  undefined4 in_r3;

  DataMemoryBarrier(0x1b);
  if (((DAT_00688e88 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688e88), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00688e88);
    __aeabi_atexit(&DAT_00688e80,std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr,
                   &PTR_LOOP_00671540,&DAT_00688e80,in_r3);
  }
  return &DAT_00688e80;
}
