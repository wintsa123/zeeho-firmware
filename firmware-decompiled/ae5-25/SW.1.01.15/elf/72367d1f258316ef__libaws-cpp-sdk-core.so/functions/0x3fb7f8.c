// 功能：构造 future 对象。
// 名称：future
// 地址：0x3fb7f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::future<void>::future(std::future<void>&&) */

future<void> * __thiscall std::future<void>::future(future<void> *this,future *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::future<void>&>(param_1);
  __basic_future<void>::__basic_future((__basic_future<void> *)this,(future *)ptVar1);
  return this;
}
