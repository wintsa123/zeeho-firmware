// 功能：构造 NetworkManager 对象。
// 名称：NetworkManager
// 地址：0x14ed8
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014d4a) */
/* WARNING: Removing unreachable block (ram,0x00014ea2) */
/* WARNING: Removing unreachable block (ram,0x00014d54) */
/* network::NetworkManager::NetworkManager() */

NetworkManager * __thiscall network::NetworkManager::NetworkManager(NetworkManager *this)

{
  NetworkServiceInfo *this_00;
  NetworkManagerNotifyListener *this_01;
  int *piVar1;
  NetworkServiceInfo *local_48;
  int *local_44;
  undefined1 auStack_40 [28];

  android::RefBase::RefBase((RefBase *)(this + 0x10));
  *(undefined **)(this + 0x10) = &DAT_00026e00;
  *(undefined4 *)this = 0x26e70;
  *(undefined4 *)this = 0x26e70;
  *(undefined4 *)(this + 0x10) = 0x26ec0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  FUN_00014330(auStack_40,"NetworkManager","NetworkManager","NetworkManager",0);
  accessory::ServiceDiscoverer::self();
  this_00 = operator_new(0x10);
  NetworkServiceInfo::NetworkServiceInfo(this_00);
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
  NetworkManagerNotifyListener::NetworkManagerNotifyListener(this_01,this);
  android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(NetworkManagerNotifyListener **)(this + 0xc) = this_01;
  (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),this + 0xc);
  android::sp<accessory::ServiceInfo>::~sp((sp<accessory::ServiceInfo> *)&local_48);
  FUN_00014414(auStack_40);
  return this;
}
