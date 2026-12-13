// 功能：构造 ServiceClientUtilBinder 对象。
// 名称：ServiceClientUtilBinder
// 地址：0x25696
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002555a) */
/* WARNING: Removing unreachable block (ram,0x000254fe) */
/* WARNING: Removing unreachable block (ram,0x00025506) */
/* accessory::ServiceClientUtilBinder::ServiceClientUtilBinder(android::sp<accessory::ServiceInfo>&)
    */

ServiceClientUtilBinder * __thiscall
accessory::ServiceClientUtilBinder::ServiceClientUtilBinder
          (ServiceClientUtilBinder *this,sp *param_1)

{
  ServiceDeathRecipient *this_00;
  int iVar1;
  int *piVar2;
  AutoTrace aAStack_34 [16];

  android::RefBase::RefBase((RefBase *)(this + 0x80));
  *(undefined **)this = &DAT_00039d74;
  *(undefined **)(this + 0x80) = &DAT_00039da4;
  *(undefined4 *)this = 0x39dd4;
  *(undefined4 *)(this + 0x80) = 0x39e04;
  piVar2 = *(int **)param_1;
  *(int **)(this + 4) = piVar2;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  pthread_mutex_init((pthread_mutex_t *)(this + 8),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x20),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x38),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x58),8,0);
  *(undefined ***)(this + 0x58) = &PTR__SortedVector_00039b9c;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x6c),8,7);
  *(undefined ***)(this + 0x6c) = &PTR__SortedVector_00039bc8;
  AutoTrace::AutoTrace(aAStack_34,"ServiceNotifyListenerUtilBinder","ServiceClientUtilBinder",true);
  this_00 = operator_new(0x10);
  ServiceDeathRecipient::ServiceDeathRecipient(this_00,this);
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  piVar2 = *(int **)(this + 0x54);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(ServiceDeathRecipient **)(this + 0x54) = this_00;
  while (iVar1 = connectToServcie(this), iVar1 == 0) {
    usleep(200000);
  }
  AutoTrace::~AutoTrace(aAStack_34);
  return this;
}
