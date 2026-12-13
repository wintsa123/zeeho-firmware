// 功能：析构 ServiceClientUtilBinder 对象。
// 名称：~ServiceClientUtilBinder
// 地址：0x252a4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002528a) */
/* WARNING: Removing unreachable block (ram,0x00025278) */
/* WARNING: Removing unreachable block (ram,0x00025280) */
/* WARNING: Removing unreachable block (ram,0x00025268) */
/* accessory::ServiceClientUtilBinder::~ServiceClientUtilBinder() */

ServiceClientUtilBinder * __thiscall
accessory::ServiceClientUtilBinder::~ServiceClientUtilBinder(ServiceClientUtilBinder *this)

{
  int *in_r1;
  int iVar1;
  undefined4 auStack_24 [3];

  auStack_24[0] = 0;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  AutoTrace::AutoTrace
            ((AutoTrace *)auStack_24,"ServiceNotifyListenerUtilBinder","~ServiceClientUtilBinder",
             true);
  disconnectToServcie(this);
  AutoTrace::~AutoTrace((AutoTrace *)auStack_24);
  android::SortedVector<android::key_value_pair_t<unsigned_int,unsigned_int>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<unsigned_int,unsigned_int>> *)(this + 0x6c));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::ServiceNotifyListener>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<accessory::ServiceNotifyListener>>>
                   *)(this + 0x58));
  android::sp<android::IBinder::DeathRecipient>::~sp
            ((sp<android::IBinder::DeathRecipient> *)(this + 0x54));
  android::sp<accessory::BpServiceShell>::~sp((sp<accessory::BpServiceShell> *)(this + 0x50));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x38));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x20));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 8));
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
