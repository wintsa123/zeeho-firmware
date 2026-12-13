// 功能：析构 _Make_ready 对象。
// 名称：~_Make_ready
// 地址：0x17e448
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_Make_ready::~_Make_ready() */

_Make_ready * __thiscall
std::__future_base::_State_baseV2::_Make_ready::~_Make_ready(_Make_ready *this)

{
  weak_ptr<std::__future_base::_State_baseV2>::~weak_ptr
            ((weak_ptr<std::__future_base::_State_baseV2> *)(this + 8));
  return this;
}
