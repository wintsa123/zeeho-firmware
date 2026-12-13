// 功能：通过过程链接表转发对 network::NMServiceItem::~NMServiceItem 的调用。
// 名称：~NMServiceItem
// 地址：0x14d30
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall network::NMServiceItem::~NMServiceItem(NMServiceItem *this)

{
  ~NMServiceItem(this);
  return;
}
