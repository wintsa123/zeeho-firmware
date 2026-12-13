// 功能：通过过程链接表转发对 network::NetDevice::NetDevice 的调用。
// 名称：NetDevice
// 地址：0x13f9c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall network::NetDevice::NetDevice(NetDevice *this,string *param_1,string *param_2)

{
  NetDevice(this,param_1,param_2);
  return;
}
