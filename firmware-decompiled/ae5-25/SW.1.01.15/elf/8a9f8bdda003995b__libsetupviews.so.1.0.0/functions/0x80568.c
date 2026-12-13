// 功能：析构 TouchLight 对象。
// 名称：~TouchLight
// 地址：0x80568
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchLight::~TouchLight() */

TouchLight * __thiscall TouchLight::~TouchLight(TouchLight *this)

{
  ~TouchLight(this);
  operator_delete(this,0x24);
  return this;
}
