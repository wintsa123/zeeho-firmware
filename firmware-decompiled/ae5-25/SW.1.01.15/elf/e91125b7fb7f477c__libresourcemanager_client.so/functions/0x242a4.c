// 功能：析构 ClientPortImpl 对象。
// 名称：~ClientPortImpl
// 地址：0x242a4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000241fa) */
/* WARNING: Removing unreachable block (ram,0x00024202) */
/* resourcemanager::ClientPortImpl::~ClientPortImpl() */

ClientPortImpl * __thiscall resourcemanager::ClientPortImpl::~ClientPortImpl(ClientPortImpl *this)

{
  undefined4 uStack_24;
  undefined4 uStack_20;

  uStack_20 = 0;
  uStack_24 = 2;
  *(undefined4 *)this = 0x38bb4;
  *(undefined4 *)(this + 0x34) = 0x38bdc;
  AutoTrace::AutoTrace((AutoTrace *)&uStack_24,"ClientPort","~ClientPortImpl",true);
  AutoTrace::~AutoTrace((AutoTrace *)&uStack_24);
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
  android::RefBase::~RefBase((RefBase *)(this + 0x34));
  return this;
}
