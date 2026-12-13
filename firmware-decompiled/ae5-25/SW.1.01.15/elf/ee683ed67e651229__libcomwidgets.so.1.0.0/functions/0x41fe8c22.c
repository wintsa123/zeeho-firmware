// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：itemWidth
// 地址：0x41fe8c22
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::itemWidth() const */

undefined4 __thiscall SpTableList::itemWidth(SpTableList *this)

{
  return *(undefined4 *)(this + 0x20);
}
