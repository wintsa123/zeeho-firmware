// 功能：析构 OTAControl 对象。
// 名称：~OTAControl
// 地址：0x337f4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::~OTAControl() */

OTAControl * __thiscall OTAControl::~OTAControl(OTAControl *this)

{
  ~OTAControl(this);
  operator_delete(this);
  return this;
}
