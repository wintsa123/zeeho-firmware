// 功能：析构 WifiManager 对象。
// 名称：~WifiManager
// 地址：0x17334
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017312) */
/* WARNING: Removing unreachable block (ram,0x000172fc) */
/* WARNING: Removing unreachable block (ram,0x000172e8) */
/* WARNING: Removing unreachable block (ram,0x000172e0) */
/* WARNING: Removing unreachable block (ram,0x000172f2) */
/* WARNING: Removing unreachable block (ram,0x00017306) */
/* WARNING: Removing unreachable block (ram,0x000172c4) */
/* network::WifiManager::~WifiManager() */

WifiManager * __thiscall network::WifiManager::~WifiManager(WifiManager *this)

{
  int *piVar1;
  int *in_r1;
  int iVar2;
  undefined1 auStack_30 [24];

  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0x44)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x28)) = in_r1[2];
  *(int *)(this + *(int *)(*(int *)this + -0x2c)) = in_r1[3];
  *(int *)(this + *(int *)(*(int *)this + -0x30)) = in_r1[4];
  *(int *)(this + *(int *)(*(int *)this + -0x34)) = in_r1[5];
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
  return this;
}
