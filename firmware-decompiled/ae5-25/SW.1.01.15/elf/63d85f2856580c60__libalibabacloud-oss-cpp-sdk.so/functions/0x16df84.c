// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag>
// 地址：0x16df84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::
     construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag>
               (allocator *param_1,Tag *param_2,Tag *param_3)

{
  construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag>(param_1,param_2,param_3);
  return;
}
