// 功能：构造 SPWifiEventListenerImpl 对象。
// 名称：SPWifiEventListenerImpl
// 地址：0x16b4c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016758) */
/* WARNING: Removing unreachable block (ram,0x0001677a) */
/* WARNING: Removing unreachable block (ram,0x00016760) */
/* spnetwork::SPWifiEventListenerImpl::SPWifiEventListenerImpl() */

SPWifiEventListenerImpl * __thiscall
spnetwork::SPWifiEventListenerImpl::SPWifiEventListenerImpl(SPWifiEventListenerImpl *this)

{
  undefined1 auStack_40 [28];

  android::RefBase::RefBase((RefBase *)(this + 0x58));
  *(undefined **)this = &DAT_00028d2c;
  *(undefined **)(this + 0x58) = &DAT_00028d5c;
  *(undefined4 *)this = 0x28e90;
  *(undefined4 *)(this + 0x58) = 0x28ec0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 4),8,7);
  *(undefined ***)(this + 4) = &PTR__SortedVector_00028ca4;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x18),8,7);
  *(undefined ***)(this + 0x18) = &PTR__SortedVector_00028cd0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x2c),8,7);
  *(undefined ***)(this + 0x2c) = &PTR__SortedVector_00028cfc;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x40),(pthread_mutexattr_t *)0x0);
  FUN_00015e20(auStack_40,"SPWifiManagerImpl","SPWifiManagerImpl","SPWifiEventListenerImpl",0);
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  android::VectorImpl::clear();
  FUN_00015f04(auStack_40);
  return this;
}
