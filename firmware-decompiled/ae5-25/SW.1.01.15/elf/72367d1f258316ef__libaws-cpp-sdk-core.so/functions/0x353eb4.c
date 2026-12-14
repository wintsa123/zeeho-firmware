// 功能：MD5 全局工厂惰性初始化：检查 guard DAT_00688e7c，首次进入时释放 guard 并为 shared_ptr<HashFactory>（DAT_00688e74）注册 atexit 析构，返回该全局 shared_ptr 引用。
// 名称：FUN_00353eb4
// 地址：0x353eb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_00353eb4(void)

{
  int iVar1;
  undefined4 in_r3;

  DataMemoryBarrier(0x1b);
  if (((DAT_00688e7c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00688e7c), iVar1 != 0)) {
    __cxa_guard_release(&DAT_00688e7c);
    __aeabi_atexit(&DAT_00688e74,std::shared_ptr<Aws::Utils::Crypto::HashFactory>::~shared_ptr,
                   &PTR_LOOP_00671540,&DAT_00688e74,in_r3);
  }
  return &DAT_00688e74;
}
