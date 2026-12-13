// 功能：读取并返回 this 偏移 0x128 处的字段。
// 名称：boundingRect
// 地址：0xbd524
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::boundingRect() const */

undefined4 __thiscall DrawSportMode::boundingRect(DrawSportMode *this)

{
  return *(undefined4 *)(this + 0x128);
}
