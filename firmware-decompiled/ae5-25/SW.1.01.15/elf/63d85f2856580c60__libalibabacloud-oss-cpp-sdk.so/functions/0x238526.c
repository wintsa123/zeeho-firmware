// 功能：实现 pop：处理相关业务逻辑；调用 pop_back，返回处理结果。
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
