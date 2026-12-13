// 功能：功能未能确认；可见对 DataMemoryBarrier、NetEventSubscriberImpl::NetEventSubscriberImpl 的调用。
// 名称：self
// 地址：0x16648
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriber::self() */

undefined * __thiscall network_pps::NetEventSubscriber::self(NetEventSubscriber *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00028144 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    NetEventSubscriberImpl::NetEventSubscriberImpl((NetEventSubscriberImpl *)&DAT_00028148);
    __cxa_guard_release(&DAT_00028144);
    __aeabi_atexit(&DAT_00028148,NetEventSubscriberImpl::~NetEventSubscriberImpl,&DAT_00028134,
                   NetEventSubscriberImpl::~NetEventSubscriberImpl,this,
                   NetEventSubscriberImpl::~NetEventSubscriberImpl);
  }
  return &DAT_00028148;
}
