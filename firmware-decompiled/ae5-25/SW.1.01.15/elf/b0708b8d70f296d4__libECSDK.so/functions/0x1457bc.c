// 功能：WifiManager：打开 WifiService。
// 名称：openWifiService
// 地址：0x1457bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::openWifiService() */

int __thiscall CarbitECSDK::WifiManager::openWifiService(WifiManager *this)

{
  int iVar1;
  undefined4 *puVar2;
  ushort local_1e;
  int *local_1c;

  local_1e = 0x2ab2;
  if (this[0x24] != (WifiManager)0x0) {
    ecLog(1,2,"INFO","[WifiManager]openWifiService: wifi service is running");
    return 0;
  }
  iVar1 = createWifiSocket(this,&local_1e);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[WifiService]openWifiService: create wifi socket failed, ret=%d",iVar1);
    ecLog(0x100000,2,"INFO","[WifiService]openWifiService: create wifi socket failed, ret=%d",iVar1)
    ;
    closeSocket(this,(int *)this);
    return iVar1;
  }
  *(uint *)(this + 0x2c) = (uint)local_1e;
  iVar1 = publishMdns(this,local_1e);
  if (iVar1 != 0) {
    closeSocket(this,(int *)this);
    return iVar1;
  }
  ecLog(1,2,"INFO","[WifiService]openWifiService: publish mdns success");
  ecLog(0x100000,2,"INFO","[WifiService]openWifiService: publish mdns success");
  DataMemoryBarrier(0x1b);
  this[8] = (WifiManager)0x0;
  DataMemoryBarrier(0x1b);
  puVar2 = operator_new(4);
  *puVar2 = 0;
  local_1c = operator_new(0xc);
  local_1c[1] = (int)this;
  *local_1c = (int)&PTR___State_impl_003227e0;
  local_1c[2] = (int)selectLoop;
  std::thread::_M_start_thread(puVar2,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  *(undefined4 **)(this + 0x28) = puVar2;
  this[0x24] = (WifiManager)0x1;
  return 0;
}
