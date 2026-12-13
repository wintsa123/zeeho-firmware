// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x3fd8e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<void>::~_Result() */

_Result<void> * __thiscall std::__future_base::_Result<void>::~_Result(_Result<void> *this)

{
  ~_Result(this);
  operator_delete(this);
  return this;
}
