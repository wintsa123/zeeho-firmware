// 功能：构造 ListItem 对象。
// 名称：ListItem
// 地址：0x41802
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ListItem::ListItem(void const*) */

void __thiscall webrtc::ListItem::ListItem(ListItem *this,void *param_1)

{
  *(undefined ***)this = &PTR__ListItem_0005bd28;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(void **)(this + 0xc) = param_1;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
