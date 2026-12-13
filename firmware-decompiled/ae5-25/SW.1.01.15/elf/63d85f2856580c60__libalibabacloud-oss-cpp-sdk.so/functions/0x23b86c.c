// 功能：deque：移除末尾元素。
// 名称：pop_back
// 地址：0x23b86c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::pop_back() */

void __thiscall
std::deque<long,std::allocator<long>>::pop_back(deque<long,std::allocator<long>> *this)

{
  if (*(int *)(this + 0x18) == *(int *)(this + 0x1c)) {
    _M_pop_back_aux(this);
  }
  else {
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + -4;
    allocator_traits<std::allocator<long>>::destroy<long>((allocator *)this,*(long **)(this + 0x18))
    ;
  }
  return;
}
