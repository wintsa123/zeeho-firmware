// 功能：构造 WifiManager 对象。
// 名称：WifiManager
// 地址：0x175c4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017404) */
/* WARNING: Removing unreachable block (ram,0x000173ec) */
/* WARNING: Removing unreachable block (ram,0x00017586) */
/* WARNING: Removing unreachable block (ram,0x000173e2) */
/* WARNING: Removing unreachable block (ram,0x000173f8) */
/* WARNING: Removing unreachable block (ram,0x00017410) */
/* network::WifiManager::WifiManager() */

WifiManager * __thiscall network::WifiManager::WifiManager(WifiManager *this)

{
  WifiServiceInfo *this_00;
  WifiManagerNotifyListener *this_01;
  int *piVar1;
  WifiServiceInfo *pWStack_48;
  int *piStack_44;
  undefined1 auStack_40 [28];

  android::RefBase::RefBase((RefBase *)(this + 0x10));
  *(undefined **)this = &DAT_0002b6cc;
  *(undefined **)(this + 0x18) = &DAT_0002b6f4;
  *(undefined **)(this + 0x1c) = &DAT_0002b71c;
  WifiManagerItf::WifiManagerItf((WifiManagerItf *)this);
  *(undefined4 *)this = 0x2bd40;
  *(undefined4 *)this = 0x2bd40;
  *(undefined4 *)(this + 0x10) = 0x2bde0;
  *(undefined4 *)this = 0x2bd40;
  *(undefined4 *)(this + 0x18) = 0x2be1c;
  *(undefined4 *)(this + 0x1c) = 0x2be88;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_000167a4(auStack_40,"WifiManager","WifiManager","WifiManager",0);
  accessory::ServiceDiscoverer::self();
  this_00 = operator_new(0x10);
  WifiServiceInfo::WifiServiceInfo(this_00);
  pWStack_48 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  accessory::ServiceDiscoverer::bindTo((sp<accessory::ServiceClient> *)&piStack_44);
  if (piStack_44 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piStack_44 + -0xc) + (int)piStack_44));
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 4) = piStack_44;
  android::sp<accessory::ServiceClient>::~sp((sp<accessory::ServiceClient> *)&piStack_44);
  this_01 = operator_new(0x10);
  WifiManagerNotifyListener::WifiManagerNotifyListener(this_01,this);
  android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(WifiManagerNotifyListener **)(this + 0xc) = this_01;
  (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),this + 0xc);
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)&pWStack_48);
  FUN_00016888(auStack_40);
  return this;
}
