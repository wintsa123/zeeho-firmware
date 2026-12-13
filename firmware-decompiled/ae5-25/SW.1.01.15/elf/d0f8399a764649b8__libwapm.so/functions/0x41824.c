// 功能：构造 ListItem 对象。
// 名称：ListItem
// 地址：0x41824
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListItem::ListItem(unsigned int) */

void __thiscall webrtc::ListItem::ListItem(ListItem *this,uint param_1)

{
  *(undefined ***)this = &PTR__ListItem_0005bd28;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(uint *)(this + 0x10) = param_1;
  return;
}
