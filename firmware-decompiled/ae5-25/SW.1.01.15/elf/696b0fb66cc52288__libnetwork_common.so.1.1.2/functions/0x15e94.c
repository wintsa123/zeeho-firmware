// 功能：析构 NMServiceReplyFactory 对象。
// 名称：~NMServiceReplyFactory
// 地址：0x15e94
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NMServiceReplyFactory::~NMServiceReplyFactory() */

void __thiscall network::NMServiceReplyFactory::~NMServiceReplyFactory(NMServiceReplyFactory *this)

{
  ~NMServiceReplyFactory(this + *(int *)(*(int *)this + -0xc));
  return;
}
