// 功能：通过过程链接表转发对 webrtc::MapItem::~MapItem 的调用。
// 名称：~MapItem
// 地址：0x25ecc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::MapItem::~MapItem(MapItem *this)

{
  ~MapItem(this);
  return;
}
