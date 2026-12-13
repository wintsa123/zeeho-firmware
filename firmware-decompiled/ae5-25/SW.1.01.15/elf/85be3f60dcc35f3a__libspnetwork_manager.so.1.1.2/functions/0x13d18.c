// 功能：析构 SPNetworkMsgListenerImpl 对象。
// 名称：~SPNetworkMsgListenerImpl
// 地址：0x13d18
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013cc4) */
/* WARNING: Removing unreachable block (ram,0x00013cb2) */
/* WARNING: Removing unreachable block (ram,0x00013cba) */
/* WARNING: Removing unreachable block (ram,0x00013ca6) */
/* spnetwork::SPNetworkMsgListenerImpl::~SPNetworkMsgListenerImpl() */

SPNetworkMsgListenerImpl * __thiscall
spnetwork::SPNetworkMsgListenerImpl::~SPNetworkMsgListenerImpl(SPNetworkMsgListenerImpl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x18));
  android::SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,spnetwork::SPNetDevMsgListener*>> *)
                (this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
