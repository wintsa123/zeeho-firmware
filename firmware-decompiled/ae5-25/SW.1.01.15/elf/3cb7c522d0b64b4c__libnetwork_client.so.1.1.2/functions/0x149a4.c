// 功能：NetworkManager：清除 ServiceClient。
// 名称：clearServiceClient
// 地址：0x149a4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManager::clearServiceClient() */

void __thiscall network::NetworkManager::clearServiceClient(NetworkManager *this)

{
  int *piVar1;
  undefined1 auStack_28 [28];

  FUN_00014330(auStack_28,"NetworkManager","NetworkManager","clearServiceClient",0);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
    *(undefined4 *)(this + 4) = 0;
  }
  NetworkManagerItf::clearNetworkManager();
  FUN_00014414(auStack_28);
  return;
}
