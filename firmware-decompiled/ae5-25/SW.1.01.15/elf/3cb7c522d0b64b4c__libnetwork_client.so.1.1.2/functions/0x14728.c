// 功能：析构 NMServiceItem 对象。
// 名称：~NMServiceItem
// 地址：0x14728
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMServiceItem::~NMServiceItem() */

NMServiceItem * __thiscall network::NMServiceItem::~NMServiceItem(NMServiceItem *this)

{
  ~NMServiceItem(this);
  operator_delete(this,0xc);
  return this;
}
