// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：boundingRect
// 地址：0xed744
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCBackground::boundingRect() const */

undefined4 __thiscall DrawSOCBackground::boundingRect(DrawSOCBackground *this)

{
  return *(undefined4 *)(this + 0x10);
}
