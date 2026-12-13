// 功能：析构 MapItem 对象。
// 名称：~MapItem
// 地址：0x3b10a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapItem::~MapItem() */

MapItem * __thiscall webrtc::MapItem::~MapItem(MapItem *this)

{
  ~MapItem(this);
  operator_delete(this,0xc);
  return this;
}
