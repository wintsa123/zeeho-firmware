// 功能：析构 NMServiceItemFactory 对象。
// 名称：~NMServiceItemFactory
// 地址：0x15f58
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NMServiceItemFactory::~NMServiceItemFactory() */

void __thiscall network::NMServiceItemFactory::~NMServiceItemFactory(NMServiceItemFactory *this)

{
  ~NMServiceItemFactory(this + *(int *)(*(int *)this + -0xc));
  return;
}
