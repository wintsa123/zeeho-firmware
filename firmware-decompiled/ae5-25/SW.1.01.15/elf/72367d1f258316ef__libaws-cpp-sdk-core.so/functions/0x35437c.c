// 功能：AES-KeyWrap 全局工厂惰性初始化：检查 guard DAT_00688ee8，首次进入时释放 guard 并为 DAT_00688ee0 的 shared_ptr<SymmetricCipherFactory> 注册 atexit 析构，返回其引用。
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
