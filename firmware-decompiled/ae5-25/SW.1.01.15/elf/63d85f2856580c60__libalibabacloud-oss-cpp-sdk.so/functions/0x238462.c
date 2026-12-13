// 功能：构造 stack 对象。
// 名称：stack<std::deque<long,std::allocator<long>>,void>
// 地址：0x238462
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::stack<long, std::deque<long, std::allocator<long> > >::stack<std::deque<long,
   std::allocator<long> >, void>() */

stack<long,std::deque<long,std::allocator<long>>> * __thiscall
std::stack<long,std::deque<long,std::allocator<long>>>::
stack<std::deque<long,std::allocator<long>>,void>
          (stack<long,std::deque<long,std::allocator<long>>> *this)

{
  deque<long,std::allocator<long>>::deque((deque<long,std::allocator<long>> *)this);
  return this;
}
