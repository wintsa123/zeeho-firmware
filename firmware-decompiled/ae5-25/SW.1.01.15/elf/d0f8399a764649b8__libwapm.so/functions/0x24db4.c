// 功能：通过过程链接表转发对 webrtc::ListItem::~ListItem 的调用。
// 名称：~ListItem
// 地址：0x24db4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::ListItem::~ListItem(ListItem *this)

{
  ~ListItem(this);
  return;
}
