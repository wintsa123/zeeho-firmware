// 功能：析构 bad_function_call 对象。
// 名称：~bad_function_call
// 地址：0x41cb9b90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::bad_function_call::~bad_function_call() */

bad_function_call * __thiscall std::bad_function_call::~bad_function_call(bad_function_call *this)

{
  ~bad_function_call(this);
  operator_delete(this);
  return this;
}
