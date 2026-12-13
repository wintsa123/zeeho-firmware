// 功能：通过过程链接表转发对 std::allocator_traits::deallocate 的调用。
// 名称：deallocate
// 地址：0x16e668
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::deallocate
               (allocator *param_1,Tag *param_2,uint param_3)

{
  deallocate(param_1,param_2,param_3);
  return;
}
