// 功能：构造 MapItem 对象。
// 名称：MapItem
// 地址：0x3b11e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapItem::MapItem(int, void*) */

void __thiscall webrtc::MapItem::MapItem(MapItem *this,int param_1,void *param_2)

{
  *(void **)(this + 8) = param_2;
  *(undefined ***)this = &PTR__MapItem_0005bc4c;
  *(int *)(this + 4) = param_1;
  return;
}
