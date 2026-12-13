// 功能：构造 future 对象。
// 名称：future
// 地址：0x3fb7c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::future<void>::future(std::shared_ptr<std::__future_base::_State_baseV2> const&) */

future<void> * __thiscall std::future<void>::future(future<void> *this,shared_ptr *param_1)

{
  __basic_future<void>::__basic_future((__basic_future<void> *)this,param_1);
  return this;
}
