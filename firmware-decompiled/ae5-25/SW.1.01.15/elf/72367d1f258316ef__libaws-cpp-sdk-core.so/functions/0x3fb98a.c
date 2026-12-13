// 功能：promise：读取 future。
// 名称：get_future
// 地址：0x3fb98a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::promise<void>::get_future() */

future<void> * std::promise<void>::get_future(void)

{
  future<void> *in_r0;
  shared_ptr *in_r1;

  future<void>::future(in_r0,in_r1);
  return in_r0;
}
