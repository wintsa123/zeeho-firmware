// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：FUN_001bbcec
// 地址：0x1bbcec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined * FUN_001bbcec(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if (((DAT_0027c688 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0027c688), iVar1 != 0)) {
    FUN_001bc4d0(&DAT_0027c670,0);
    __cxa_guard_release(&DAT_0027c688);
    __aeabi_atexit(&DAT_0027c670,0x1bc97f,&DAT_0027c080);
  }
  return &DAT_0027c670;
}
