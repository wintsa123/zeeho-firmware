// 功能：析构 invalid_argument 对象。
// 名称：~invalid_argument
// 地址：0x41cacf38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::invalid_argument::~invalid_argument() */

invalid_argument * __thiscall std::invalid_argument::~invalid_argument(invalid_argument *this)

{
  ~invalid_argument(this);
  operator_delete(this);
  return this;
}
