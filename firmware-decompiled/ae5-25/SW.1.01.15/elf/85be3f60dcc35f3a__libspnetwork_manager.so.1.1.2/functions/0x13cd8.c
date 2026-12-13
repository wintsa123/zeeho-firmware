// 功能：析构 SPNetworkMsgListenerImpl 对象。
// 名称：~SPNetworkMsgListenerImpl
// 地址：0x13cd8
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013c76) */
/* WARNING: Removing unreachable block (ram,0x00013c7c) */
/* spnetwork::SPNetworkMsgListenerImpl::~SPNetworkMsgListenerImpl() */

SPNetworkMsgListenerImpl * __thiscall
spnetwork::SPNetworkMsgListenerImpl::~SPNetworkMsgListenerImpl(SPNetworkMsgListenerImpl *this)

{
  *(undefined4 *)this = 0x25e84;
  *(undefined4 *)(this + 0x30) = 0x25eb8;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x18));
  android::SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>> *)
                (this + 4));
  *(undefined **)this = &DAT_00025dd4;
  *(undefined **)(this + 0x30) = &DAT_00025e08;
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return this;
}
