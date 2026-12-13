// 功能：构造 WifiManager 对象。
// 名称：WifiManager
// 地址：0x16654
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00016494) */
/* WARNING: Removing unreachable block (ram,0x0001647c) */
/* WARNING: Removing unreachable block (ram,0x00016616) */
/* WARNING: Removing unreachable block (ram,0x00016472) */
/* WARNING: Removing unreachable block (ram,0x00016488) */
/* WARNING: Removing unreachable block (ram,0x000164a0) */
/* network::WifiManager::WifiManager() */

WifiManager * __thiscall network::WifiManager::WifiManager(WifiManager *this)

{
  WifiServiceInfo *this_00;
  WifiManagerNotifyListener *this_01;
  int *piVar1;
  WifiServiceInfo *local_48;
  int *local_44;
  undefined1 auStack_40 [28];

  android::RefBase::RefBase((RefBase *)(this + 0x10));
  *(undefined **)this = &DAT_0002a74c;
  *(undefined **)(this + 0x18) = &DAT_0002a774;
  *(undefined **)(this + 0x1c) = &DAT_0002a79c;
  WifiManagerItf::WifiManagerItf((WifiManagerItf *)this);
  *(undefined4 *)this = 0x2ad70;
  *(undefined4 *)this = 0x2ad70;
  *(undefined4 *)(this + 0x10) = 0x2ae00;
  *(undefined4 *)this = 0x2ad70;
  *(undefined4 *)(this + 0x18) = 0x2ae3c;
  *(undefined4 *)(this + 0x1c) = 0x2ae98;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_00015b90(auStack_40,"WifiManager","WifiManager","WifiManager",0);
  accessory::ServiceDiscoverer::self();
  this_00 = operator_new(0x10);
  WifiServiceInfo::WifiServiceInfo(this_00);
  local_48 = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  accessory::ServiceDiscoverer::bindTo((sp<accessory::ServiceClient> *)&local_44);
  if (local_44 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_44 + -0xc) + (int)local_44));
  }
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(this + 4) = local_44;
  android::sp<accessory::ServiceClient>::~sp((sp<accessory::ServiceClient> *)&local_44);
  this_01 = operator_new(0x10);
  WifiManagerNotifyListener::WifiManagerNotifyListener(this_01,this);
  android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(WifiManagerNotifyListener **)(this + 0xc) = this_01;
  (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),this + 0xc);
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)&local_48);
  FUN_00015c74(auStack_40);
  return this;
}
