// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<unsigned_int,unsigned_int_const&>
// 地址：0x16d0b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<unsigned_int>>::
     construct<unsigned_int,unsigned_int_const&>(allocator *param_1,uint *param_2,uint *param_3)

{
  construct<unsigned_int,unsigned_int_const&>(param_1,param_2,param_3);
  return;
}
