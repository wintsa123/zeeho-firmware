// 功能：析构 WifiManager 对象。
// 名称：~WifiManager
// 地址：0x1733c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017258) */
/* WARNING: Removing unreachable block (ram,0x0001723e) */
/* WARNING: Removing unreachable block (ram,0x00017236) */
/* WARNING: Removing unreachable block (ram,0x0001724a) */
/* WARNING: Removing unreachable block (ram,0x00017266) */
/* WARNING: Removing unreachable block (ram,0x00017274) */
/* network::WifiManager::~WifiManager() */

WifiManager * __thiscall network::WifiManager::~WifiManager(WifiManager *this)

{
  int *piVar1;
  undefined1 auStack_30 [24];

  *(undefined4 *)this = 0x2bd40;
  *(undefined4 *)this = 0x2bd40;
  *(undefined4 *)(this + 0x10) = 0x2bde0;
  *(undefined4 *)this = 0x2bd40;
  *(undefined4 *)(this + 0x18) = 0x2be1c;
  *(undefined4 *)(this + 0x1c) = 0x2be88;
  FUN_000167a4(auStack_30,"WifiManager","WifiManager","~WifiManager",0);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,(sp<accessory::ServiceNotifyListener> *)(this + 0xc));
  }
  FUN_00016888(auStack_30);
  android::sp<accessory::ServiceNotifyListener>::~sp
            ((sp<accessory::ServiceNotifyListener> *)(this + 0xc));
  android::sp<network::WifiEventListenerItf>::~sp((sp<network::WifiEventListenerItf> *)(this + 8));
  android::sp<accessory::ServiceClient>::~sp((sp<accessory::ServiceClient> *)(this + 4));
  WifiManagerItf::~WifiManagerItf((WifiManagerItf *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
