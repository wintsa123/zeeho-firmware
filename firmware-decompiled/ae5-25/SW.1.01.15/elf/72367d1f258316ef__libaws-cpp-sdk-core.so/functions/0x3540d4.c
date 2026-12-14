// 功能：SHA256 全局工厂惰性初始化：检查 guard DAT_00688eac，首次进入时释放 guard 并为 DAT_00688ea4 的 shared_ptr<HashFactory> 注册 atexit 析构，返回其引用。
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
