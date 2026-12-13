// 功能：析构 SpAdcWithRt 对象。
// 名称：~SpAdcWithRt
// 地址：0x195a4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAdcWithRt::~SpAdcWithRt() */

SpAdcWithRt * __thiscall SpAdcWithRt::~SpAdcWithRt(SpAdcWithRt *this)

{
  ~SpAdcWithRt(this);
  operator_delete(this,0x3c);
  return this;
}
