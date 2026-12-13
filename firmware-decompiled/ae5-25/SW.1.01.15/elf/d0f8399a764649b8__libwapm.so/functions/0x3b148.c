// 功能：将 param_1 写入 this 偏移 8 处的字段。
// 名称：SetItem
// 地址：0x3b148
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::MapItem::SetItem(void*) */

void __thiscall webrtc::MapItem::SetItem(MapItem *this,void *param_1)

{
  *(void **)(this + 8) = param_1;
  return;
}
