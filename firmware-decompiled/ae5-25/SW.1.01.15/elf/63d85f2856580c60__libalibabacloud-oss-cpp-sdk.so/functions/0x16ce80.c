// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
// 地址：0x16ce80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Tag>>::
     construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>
               (allocator *param_1,Tag *param_2,Tag *param_3)

{
  construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>(param_1,param_2,param_3);
  return;
}
