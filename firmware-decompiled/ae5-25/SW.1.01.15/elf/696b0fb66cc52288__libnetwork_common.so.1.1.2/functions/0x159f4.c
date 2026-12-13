// 功能：析构 NMServiceReply 对象。
// 名称：~NMServiceReply
// 地址：0x159f4
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NMServiceReply::~NMServiceReply() */

void __thiscall network::NMServiceReply::~NMServiceReply(NMServiceReply *this)

{
  ~NMServiceReply(this + *(int *)(*(int *)this + -0xc));
  return;
}
