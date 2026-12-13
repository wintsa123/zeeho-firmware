// 功能：析构 future 对象。
// 名称：~future
// 地址：0x3fb81e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::future<void>::~future() */

future<void> * __thiscall std::future<void>::~future(future<void> *this)

{
  __basic_future<void>::~__basic_future((__basic_future<void> *)this);
  return this;
}
