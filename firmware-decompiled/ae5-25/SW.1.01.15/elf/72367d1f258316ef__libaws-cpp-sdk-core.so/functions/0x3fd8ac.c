// 功能：析构 _Result 对象。
// 名称：~_Result
// 地址：0x3fd8ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<void>::~_Result() */

_Result<void> * __thiscall std::__future_base::_Result<void>::~_Result(_Result<void> *this)

{
  *(undefined ***)this = &PTR__M_destroy_006605c4;
  std::__future_base::_Result_base::~_Result_base((_Result_base *)this);
  return this;
}
