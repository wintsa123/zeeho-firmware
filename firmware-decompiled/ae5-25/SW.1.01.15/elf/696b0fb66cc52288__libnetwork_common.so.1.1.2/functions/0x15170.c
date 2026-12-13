// 功能：析构 NMServiceItem 对象。
// 名称：~NMServiceItem
// 地址：0x15170
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NMServiceItem::~NMServiceItem() */

void __thiscall network::NMServiceItem::~NMServiceItem(NMServiceItem *this)

{
  ~NMServiceItem(this + *(int *)(*(int *)this + -0xc));
  return;
}
