// 功能：析构 SPNetworkManagerImpl 对象。
// 名称：~SPNetworkManagerImpl
// 地址：0x13f08
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* spnetwork::SPNetworkManagerImpl::~SPNetworkManagerImpl() */

SPNetworkManagerImpl * __thiscall
spnetwork::SPNetworkManagerImpl::~SPNetworkManagerImpl(SPNetworkManagerImpl *this)

{
  undefined1 auStack_28 [24];

  *(undefined ***)this = &PTR__SPNetworkManagerImpl_00025e40;
  FUN_000131f4(auStack_28,"SPNetworkManagerImpl","SPNetworkManagerImpl","~SPNetworkManagerImpl",0);
  FUN_000132d8(auStack_28);
  android::sp<spnetwork::SPNetworkMsgListenerImpl>::~sp
            ((sp<spnetwork::SPNetworkMsgListenerImpl> *)(this + 8));
  android::sp<network::NetworkManagerItf>::~sp((sp<network::NetworkManagerItf> *)(this + 4));
  return this;
}
