// 功能：功能未能确认；可见对 DataMemoryBarrier、UnitTest 的调用。
// 名称：GetInstance
// 地址：0xb3d46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::GetInstance() */

undefined * testing::UnitTest::GetInstance(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if (((DAT_000ef740 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_000ef740), iVar1 != 0)) {
    UnitTest((UnitTest *)&DAT_000ef718);
    __cxa_guard_release(&DAT_000ef740);
    __aeabi_atexit(&DAT_000ef718,~UnitTest,&DAT_000ef4a4);
  }
  return &DAT_000ef718;
}
