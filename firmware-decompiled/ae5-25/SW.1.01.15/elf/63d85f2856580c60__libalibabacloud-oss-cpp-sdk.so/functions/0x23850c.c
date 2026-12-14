// 功能：实现 top：处理相关业务逻辑；调用 back，返回处理结果。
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
