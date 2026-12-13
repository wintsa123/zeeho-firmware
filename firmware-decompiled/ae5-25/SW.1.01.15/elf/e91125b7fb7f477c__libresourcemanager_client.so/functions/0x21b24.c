// 功能：析构 CResourceManager 对象。
// 名称：~CResourceManager
// 地址：0x21b24
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::~CResourceManager() */

CResourceManager * __thiscall
resourcemanager::CResourceManager::~CResourceManager(CResourceManager *this)

{
  *(undefined ***)this = &PTR_setConfig_00038720;
  *(undefined ***)(this + 4) = &PTR__CResourceManager_00038750;
  android::
  SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceArbiter>>>
                   *)(this + 0x54));
  android::
  SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceHolder>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<resourcemanager::MetaData,std::shared_ptr<resourcemanager::ResourceHolder>>>
                   *)(this + 0x40));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x28));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x10));
  android::sp<resourcemanager::Transmitter>::~sp((sp<resourcemanager::Transmitter> *)(this + 0xc));
  android::sp<resourcemanager::ClientReceiver>::~sp
            ((sp<resourcemanager::ClientReceiver> *)(this + 8));
  return this;
}
