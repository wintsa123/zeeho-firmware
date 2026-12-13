// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：boundingRect
// 地址：0x59bd4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSound::boundingRect() const */

undefined4 __thiscall DrawSound::boundingRect(DrawSound *this)

{
  return *(undefined4 *)(this + 0x10);
}
