// 功能：析构 _State_baseV2 对象。
// 名称：~_State_baseV2
// 地址：0x30848c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::~_State_baseV2() */

_State_baseV2 * __thiscall std::__future_base::_State_baseV2::~_State_baseV2(_State_baseV2 *this)

{
  ~_State_baseV2(this);
  operator_delete(this);
  return this;
}
