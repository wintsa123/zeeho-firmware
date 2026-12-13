// 功能：WifiManager：清除 ServiceClient。
// 名称：clearServiceClient
// 地址：0x16a68
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::clearServiceClient() */

void __thiscall network::WifiManager::clearServiceClient(WifiManager *this)

{
  int *piVar1;
  undefined1 auStack_28 [28];

  FUN_000167a4(auStack_28,"WifiManager","WifiManager","clearServiceClient",0);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    *(undefined4 *)(this + 4) = 0;
  }
  clearWifiManager();
  FUN_00016888(auStack_28);
  return;
}
