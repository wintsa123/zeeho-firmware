// 功能：NetworkManagerItf：清除 NetworkManager。
// 名称：clearNetworkManager
// 地址：0x14978
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkManagerItf::clearNetworkManager() */

void network::NetworkManagerItf::clearNetworkManager(void)

{
  if (gNetworkManager != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*gNetworkManager + -0xc) + (int)gNetworkManager));
    gNetworkManager = (int *)0x0;
  }
  return;
}
