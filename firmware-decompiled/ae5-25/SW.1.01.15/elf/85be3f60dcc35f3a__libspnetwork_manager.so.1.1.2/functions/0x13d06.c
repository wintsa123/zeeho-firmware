// 功能：析构 SPNetworkMsgListenerImpl 对象。
// 名称：~SPNetworkMsgListenerImpl
// 地址：0x13d06
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to spnetwork::SPNetworkMsgListenerImpl::~SPNetworkMsgListenerImpl() */

void __thiscall
spnetwork::SPNetworkMsgListenerImpl::~SPNetworkMsgListenerImpl(SPNetworkMsgListenerImpl *this)

{
  ~SPNetworkMsgListenerImpl(this + *(int *)(*(int *)this + -0xc));
  return;
}
