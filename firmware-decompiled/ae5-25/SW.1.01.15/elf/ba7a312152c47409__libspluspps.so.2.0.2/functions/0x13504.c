// 功能：功能未能确认；可见对 DataMemoryBarrier、PublisherImpl::PublisherImpl 的调用。
// 名称：self
// 地址：0x13504
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::Publisher::self() */

undefined * splus_pps::Publisher::self(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000261b8 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    PublisherImpl::PublisherImpl((PublisherImpl *)&DAT_000261bc);
    __cxa_guard_release(&DAT_000261b8);
  }
  return &DAT_000261bc;
}
