// 功能：析构 range_error 对象。
// 名称：~range_error
// 地址：0x2950d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::range_error::~range_error() */

range_error * __thiscall std::range_error::~range_error(range_error *this)

{
  *(undefined ***)this = &PTR__range_error_00328bf0;
  runtime_error::~runtime_error((runtime_error *)this);
  return this;
}
