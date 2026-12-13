// 功能：功能未能确认；可见对 pop_back 的调用。
// 名称：pop
// 地址：0x238526
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::stack<long, std::deque<long, std::allocator<long> > >::pop() */

void __thiscall
std::stack<long,std::deque<long,std::allocator<long>>>::pop
          (stack<long,std::deque<long,std::allocator<long>>> *this)

{
  deque<long,std::allocator<long>>::pop_back((deque<long,std::allocator<long>> *)this);
  return;
}
