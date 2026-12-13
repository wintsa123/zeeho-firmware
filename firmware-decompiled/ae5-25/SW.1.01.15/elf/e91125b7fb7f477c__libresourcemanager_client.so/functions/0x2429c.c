// 功能：析构 ClientPortImpl 对象。
// 名称：~ClientPortImpl
// 地址：0x2429c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024282) */
/* WARNING: Removing unreachable block (ram,0x00024270) */
/* WARNING: Removing unreachable block (ram,0x00024278) */
/* WARNING: Removing unreachable block (ram,0x00024260) */
/* resourcemanager::ClientPortImpl::~ClientPortImpl() */

ClientPortImpl * __thiscall resourcemanager::ClientPortImpl::~ClientPortImpl(ClientPortImpl *this)

{
  int *in_r1;
  int iVar1;
  undefined4 auStack_24 [3];

  auStack_24[0] = 0;
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[5];
  AutoTrace::AutoTrace((AutoTrace *)auStack_24,"ClientPort","~ClientPortImpl",true);
  AutoTrace::~AutoTrace((AutoTrace *)auStack_24);
  android::sp<resourcemanager::ClientPortImpl::ClientChannelDeathRecipient>::~sp
            ((sp<resourcemanager::ClientPortImpl::ClientChannelDeathRecipient> *)(this + 0x30));
  android::sp<resourcemanager::BnTransportChannelSToC>::~sp
            ((sp<resourcemanager::BnTransportChannelSToC> *)(this + 0x2c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x14));
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)(this + 0xc));
  android::sp<resourcemanager::ClientReceiver>::~sp
            ((sp<resourcemanager::ClientReceiver> *)(this + 8));
  android::String16::~String16((String16 *)(this + 4));
  ClientPort::~ClientPort((ClientPort *)this);
  return this;
}
