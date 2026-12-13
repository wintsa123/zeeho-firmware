// 功能：构造 NetDevice 对象。
// 名称：NetDevice
// 地址：0x1459c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetDevice::NetDevice(std::__cxx11::string const&, std::__cxx11::string const&) */

NetDevice * __thiscall
network::NetDevice::NetDevice(NetDevice *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r3;
  int iVar2;

  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  std::__cxx11::string::string((string *)(this + 4),param_2);
  std::__cxx11::string::string((string *)(this + 0x1c),in_r3);
  return this;
}
