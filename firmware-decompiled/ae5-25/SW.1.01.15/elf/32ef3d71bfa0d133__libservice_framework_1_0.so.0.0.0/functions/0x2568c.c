// 功能：构造 ServiceClientUtilBinder 对象。
// 名称：ServiceClientUtilBinder
// 地址：0x2568c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000254e2) */
/* WARNING: Removing unreachable block (ram,0x0002555e) */
/* WARNING: Removing unreachable block (ram,0x00025566) */
/* accessory::ServiceClientUtilBinder::ServiceClientUtilBinder(android::sp<accessory::ServiceInfo>&)
    */

ServiceClientUtilBinder * __thiscall
accessory::ServiceClientUtilBinder::ServiceClientUtilBinder
          (ServiceClientUtilBinder *this,sp *param_1)

{
  ServiceDeathRecipient *this_00;
  undefined4 uVar1;
  undefined4 *in_r2;
  int iVar2;
  int *piVar3;
  AutoTrace aAStack_34 [16];

  iVar2 = *(int *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  piVar3 = (int *)*in_r2;
  *(int **)(this + 4) = piVar3;
  if (piVar3 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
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
  piVar3 = *(int **)(this + 0x54);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(ServiceDeathRecipient **)(this + 0x54) = this_00;
  while (iVar2 = connectToServcie(this), iVar2 == 0) {
    usleep(200000);
  }
  AutoTrace::~AutoTrace(aAStack_34);
  return this;
}
