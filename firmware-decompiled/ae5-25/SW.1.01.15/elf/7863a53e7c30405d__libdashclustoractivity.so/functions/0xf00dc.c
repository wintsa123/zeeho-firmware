// 功能：析构 DrawRadar 对象。
// 名称：~DrawRadar
// 地址：0xf00dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRadar::~DrawRadar() */

DrawRadar * __thiscall DrawRadar::~DrawRadar(DrawRadar *this)

{
  ~DrawRadar(this);
  operator_delete(this,0x8c);
  return this;
}
