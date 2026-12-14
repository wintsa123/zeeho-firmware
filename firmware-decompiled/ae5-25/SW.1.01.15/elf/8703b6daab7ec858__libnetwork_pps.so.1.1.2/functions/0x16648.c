// 功能：实现 self：初始化全局对象并登记析构回调；调用 network_pps::NetEventSubscriber::self、DataMemoryBarrier、__cxa_guard_acquire、NetEventSubscriberImpl::NetEventSubscriberImpl、__cxa_guard_release，操作全局量 DAT_00028144、DAT_00028148，根据条件分支处理，返回处理结果。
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
