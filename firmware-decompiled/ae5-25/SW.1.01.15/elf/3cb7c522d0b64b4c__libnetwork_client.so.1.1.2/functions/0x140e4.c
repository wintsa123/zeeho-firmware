// 功能：通过过程链接表转发对 network::NetDevice::~NetDevice 的调用。
// 名称：~NetDevice
// 地址：0x140e4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall network::NetDevice::~NetDevice(NetDevice *this)

{
  ~NetDevice(this);
  return;
}
