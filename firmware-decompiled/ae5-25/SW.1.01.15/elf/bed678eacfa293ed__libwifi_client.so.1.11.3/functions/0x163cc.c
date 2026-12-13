// 功能：析构 WifiManager 对象。
// 名称：~WifiManager
// 地址：0x163cc
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000162ec) */
/* WARNING: Removing unreachable block (ram,0x000162d2) */
/* WARNING: Removing unreachable block (ram,0x000162ca) */
/* WARNING: Removing unreachable block (ram,0x000162de) */
/* WARNING: Removing unreachable block (ram,0x000162fa) */
/* WARNING: Removing unreachable block (ram,0x00016308) */
/* network::WifiManager::~WifiManager() */

WifiManager * __thiscall network::WifiManager::~WifiManager(WifiManager *this)

{
  undefined1 auStack_30 [24];

  *(undefined4 *)this = 0x2ad70;
  *(undefined4 *)this = 0x2ad70;
  *(undefined4 *)(this + 0x10) = 0x2ae00;
  *(undefined4 *)this = 0x2ad70;
  *(undefined4 *)(this + 0x18) = 0x2ae3c;
  *(undefined4 *)(this + 0x1c) = 0x2ae98;
  FUN_00015b90(auStack_30,"WifiManager","WifiManager","~WifiManager",0);
  (**(code **)(**(int **)(this + 4) + 0x10))
            (*(int **)(this + 4),(sp<accessory::ServiceNotifyListener> *)(this + 0xc));
  FUN_00015c74(auStack_30);
  android::sp<accessory::ServiceNotifyListener>::~sp
            ((sp<accessory::ServiceNotifyListener> *)(this + 0xc));
  android::sp<network::WifiEventListenerItf>::~sp((sp<network::WifiEventListenerItf> *)(this + 8));
  android::sp<accessory::ServiceClient>::~sp((sp<accessory::ServiceClient> *)(this + 4));
  WifiManagerItf::~WifiManagerItf((WifiManagerItf *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
