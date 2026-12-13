// 功能：析构 Parameter 对象。
// 名称：~Parameter
// 地址：0x13658
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::~Parameter() */

Parameter * __thiscall Parameter::~Parameter(Parameter *this)

{
  ~Parameter(this);
  operator_delete(this,0x18);
  return this;
}
