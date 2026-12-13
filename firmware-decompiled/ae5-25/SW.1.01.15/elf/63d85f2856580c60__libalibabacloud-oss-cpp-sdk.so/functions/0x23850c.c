// 功能：功能未能确认；可见对 back 的调用。
// 名称：top
// 地址：0x23850c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::stack<long, std::deque<long, std::allocator<long> > >::top() */

undefined4 std::stack<long,std::deque<long,std::allocator<long>>>::top(void)

{
  undefined4 uVar1;

  uVar1 = deque<long,std::allocator<long>>::back();
  return uVar1;
}
