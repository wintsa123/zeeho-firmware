// 功能：功能未能确认；可见对 DataMemoryBarrier、SubscriberImpl::SubscriberImpl 的调用。
// 名称：self
// 地址：0x149c8
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* splus_pps::Subscriber::self() */

undefined * __thiscall splus_pps::Subscriber::self(Subscriber *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000261c4 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    SubscriberImpl::SubscriberImpl((SubscriberImpl *)&DAT_000261c8);
    __cxa_guard_release(&DAT_000261c4);
    __aeabi_atexit(&DAT_000261c8,SubscriberImpl::~SubscriberImpl,&DAT_000261b0,
                   SubscriberImpl::~SubscriberImpl,this,SubscriberImpl::~SubscriberImpl);
  }
  return &DAT_000261c8;
}
