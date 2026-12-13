// 功能：功能未能确认；可见对 DataMemoryBarrier、__aeabi_atexit 的调用。
// 名称：self
// 地址：0x14804
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventPublisher::self() */

undefined * network_pps::NetEventPublisher::self(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0002813c << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_0002813c), iVar1 != 0)) {
    __cxa_guard_release(&DAT_0002813c);
    __aeabi_atexit(&DAT_00028140,~NetEventPublisher,&DAT_00028134);
  }
  return &DAT_00028140;
}
