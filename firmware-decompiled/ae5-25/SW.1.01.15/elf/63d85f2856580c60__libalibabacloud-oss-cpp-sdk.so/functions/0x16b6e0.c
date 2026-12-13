// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
// 地址：0x16b6e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Bucket>>::
     construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
               (allocator *param_1,Bucket *param_2,Bucket *param_3)

{
  construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>(param_1,param_2,param_3);
  return;
}
