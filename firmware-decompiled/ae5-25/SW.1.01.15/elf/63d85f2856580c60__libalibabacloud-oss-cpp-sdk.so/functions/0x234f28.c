// 功能：析构 stack 对象。
// 名称：~stack
// 地址：0x234f28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::stack<long, std::deque<long, std::allocator<long> > >::~stack() */

stack<long,std::deque<long,std::allocator<long>>> * __thiscall
std::stack<long,std::deque<long,std::allocator<long>>>::~stack
          (stack<long,std::deque<long,std::allocator<long>>> *this)

{
  deque<long,std::allocator<long>>::~deque((deque<long,std::allocator<long>> *)this);
  return this;
}
