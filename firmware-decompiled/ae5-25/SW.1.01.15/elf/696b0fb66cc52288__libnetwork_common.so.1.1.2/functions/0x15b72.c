// 功能：析构 NMServiceProtocol 对象。
// 名称：~NMServiceProtocol
// 地址：0x15b72
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceProtocol::~NMServiceProtocol() */

NMServiceProtocol * __thiscall
network::NMServiceProtocol::~NMServiceProtocol(NMServiceProtocol *this)

{
  ~NMServiceProtocol(this);
  operator_delete(this,0x18);
  return this;
}
