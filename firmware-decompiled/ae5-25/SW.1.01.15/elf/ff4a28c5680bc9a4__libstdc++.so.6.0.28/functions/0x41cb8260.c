// 功能：析构 overflow_error 对象。
// 名称：~overflow_error
// 地址：0x41cb8260
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~overflow_error() */

void __thiscall std::overflow_error::~overflow_error(overflow_error *this)

{
  ~overflow_error(this);
  delete(this);
  return;
}
