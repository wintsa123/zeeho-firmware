// 功能：析构 DrawSound 对象。
// 名称：~DrawSound
// 地址：0x5b288
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawSound::~DrawSound() */

DrawSound * __thiscall DrawSound::~DrawSound(DrawSound *this)

{
  ~DrawSound(this);
  operator_delete(this);
  return this;
}
