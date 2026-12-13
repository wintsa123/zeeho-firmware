// 功能：析构 DrawSound 对象。
// 名称：~DrawSound
// 地址：0xef0a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSound::~DrawSound() */

DrawSound * __thiscall DrawSound::~DrawSound(DrawSound *this)

{
  ~DrawSound(this);
  operator_delete(this,0x78);
  return this;
}
