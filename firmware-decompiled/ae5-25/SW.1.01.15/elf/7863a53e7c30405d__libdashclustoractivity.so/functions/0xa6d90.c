// 功能：通过过程链接表转发对 DrawSound::~DrawSound 的调用。
// 名称：~DrawSound
// 地址：0xa6d90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall DrawSound::~DrawSound(DrawSound *this)

{
  ~DrawSound(this);
  return;
}
