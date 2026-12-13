// 功能：析构 DrawRadar 对象。
// 名称：~DrawRadar
// 地址：0x5c2b0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawRadar::~DrawRadar() */

DrawRadar * __thiscall DrawRadar::~DrawRadar(DrawRadar *this)

{
  ~DrawRadar(this);
  operator_delete(this);
  return this;
}
