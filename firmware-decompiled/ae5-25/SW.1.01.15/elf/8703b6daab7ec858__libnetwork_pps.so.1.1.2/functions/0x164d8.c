// 功能：构造 NetEventSubscriberImpl 对象。
// 名称：NetEventSubscriberImpl
// 地址：0x164d8
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::NetEventSubscriberImpl() */

NetEventSubscriberImpl * __thiscall
network_pps::NetEventSubscriberImpl::NetEventSubscriberImpl(NetEventSubscriberImpl *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *local_48;
  undefined4 local_44;
  undefined1 auStack_40 [28];

  *(undefined ***)this = &PTR_start_00027eb8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x10),8,7);
  *(undefined ***)(this + 0x10) = &PTR__SortedVector_00027e08;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x24),8,7);
  *(undefined ***)(this + 0x24) = &PTR__SortedVector_00027e34;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x38),8,7);
  *(undefined ***)(this + 0x38) = &PTR__SortedVector_00027e60;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x4c),8,7);
  *(undefined ***)(this + 0x4c) = &PTR__SortedVector_00027e8c;
  puVar2 = operator_new(8);
  *puVar2 = &PTR_notify_00027df4;
  puVar2[1] = this;
  splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef
            ((sp<splus_pps::Subscriber::Notifier> *)(this + 8));
  *(undefined4 **)(this + 0xc) = puVar2;
  puVar2 = operator_new(8);
  *(undefined4 **)(this + 8) = puVar2;
  *puVar2 = 1;
  puVar2[1] = 0;
  piVar3 = (int *)splus_pps::Subscriber::self();
  pcVar5 = *(code **)(*piVar3 + 0xc);
  FUN_0001571e(auStack_40,"network");
  local_44 = *(undefined4 *)(this + 0xc);
  local_48 = *(int **)(this + 8);
  if (local_48 != (int *)0x0) {
    do {
      ExclusiveAccess(local_48);
      bVar1 = (bool)hasExclusiveAccess(local_48);
    } while (!bVar1);
    *local_48 = *local_48 + 1;
  }
  uVar4 = (*pcVar5)(piVar3,auStack_40,(sp<splus_pps::Subscriber::Notifier> *)&local_48);
  *(undefined4 *)(this + 4) = uVar4;
  splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef
            ((sp<splus_pps::Subscriber::Notifier> *)&local_48);
  std::__cxx11::string::_M_dispose();
  if (*(int *)(this + 4) < 0) {
    __android_log_print(6,"NetEventSubscriber","subscriber failed!!!");
  }
  return this;
}
