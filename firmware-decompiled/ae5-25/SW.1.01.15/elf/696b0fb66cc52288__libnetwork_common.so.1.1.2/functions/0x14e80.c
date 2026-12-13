// 功能：通过过程链接表转发对 network::NMServiceReply::~NMServiceReply 的调用。
// 名称：~NMServiceReply
// 地址：0x14e80
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall network::NMServiceReply::~NMServiceReply(NMServiceReply *this)

{
  ~NMServiceReply(this);
  return;
}
