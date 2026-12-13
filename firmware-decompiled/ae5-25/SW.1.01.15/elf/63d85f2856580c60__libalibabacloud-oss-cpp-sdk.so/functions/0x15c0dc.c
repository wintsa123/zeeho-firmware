// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::Tag>
// 地址：0x15c0dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::destroy<AlibabaCloud::OSS::Tag>
               (allocator *param_1,Tag *param_2)

{
  destroy<AlibabaCloud::OSS::Tag>(param_1,param_2);
  return;
}
