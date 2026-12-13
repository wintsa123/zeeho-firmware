// 功能：通过过程链接表转发对 network::NetworkManagerItf::clearNetworkManager 的调用。
// 名称：clearNetworkManager
// 地址：0x14048
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void network::NetworkManagerItf::clearNetworkManager(void)

{
  clearNetworkManager();
  return;
}
