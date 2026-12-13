// 功能：deque：访问末尾元素。
// 名称：back
// 地址：0x23b83a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::deque<long, std::allocator<long> >::back() */

undefined4 std::deque<long,std::allocator<long>>::back(void)

{
  undefined4 uVar1;
  _Deque_iterator<long,long&,long*> a_Stack_18 [16];

  end();
  _Deque_iterator<long,long&,long*>::operator--(a_Stack_18);
  uVar1 = _Deque_iterator<long,long&,long*>::operator*(a_Stack_18);
  return uVar1;
}
