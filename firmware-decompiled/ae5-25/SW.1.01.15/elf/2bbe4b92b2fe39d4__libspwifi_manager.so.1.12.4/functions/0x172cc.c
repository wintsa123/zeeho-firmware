// 功能：析构 SPWifiEventListenerImpl 对象。
// 名称：~SPWifiEventListenerImpl
// 地址：0x172cc
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017278) */
/* WARNING: Removing unreachable block (ram,0x00017266) */
/* WARNING: Removing unreachable block (ram,0x0001726e) */
/* WARNING: Removing unreachable block (ram,0x0001725a) */
/* spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl() */

SPWifiEventListenerImpl * __thiscall
spnetwork::SPWifiEventListenerImpl::~SPWifiEventListenerImpl(SPWifiEventListenerImpl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x40));
  android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiP2pEventListener*>> *)
                (this + 0x2c));
  android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiStaEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiStaEventListener*>> *)
                (this + 0x18));
  android::SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiApEventListener*>>::
  ~SortedVector((SortedVector<android::key_value_pair_t<int,spnetwork::SPWifiApEventListener*>> *)
                (this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
