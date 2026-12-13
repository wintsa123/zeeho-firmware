// 功能：构造 SPNetworkMsgListenerImpl 对象。
// 名称：SPNetworkMsgListenerImpl
// 地址：0x13ba4
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013762) */
/* WARNING: Removing unreachable block (ram,0x00013722) */
/* WARNING: Removing unreachable block (ram,0x0001376a) */
/* spnetwork::SPNetworkMsgListenerImpl::SPNetworkMsgListenerImpl() */

SPNetworkMsgListenerImpl * __thiscall
spnetwork::SPNetworkMsgListenerImpl::SPNetworkMsgListenerImpl(SPNetworkMsgListenerImpl *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [28];

  iVar2 = in_r1[1];
  iVar1 = in_r1[2];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 4),8,7);
  *(undefined ***)(this + 4) = &PTR__SortedVector_00025da4;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x18),(pthread_mutexattr_t *)0x0);
  FUN_000131f4(auStack_38,"SPNetworkManagerImpl","SPNetworkManagerImpl","SPNetworkMsgListenerImpl",0
              );
  android::VectorImpl::clear();
  FUN_000132d8(auStack_38);
  return this;
}
