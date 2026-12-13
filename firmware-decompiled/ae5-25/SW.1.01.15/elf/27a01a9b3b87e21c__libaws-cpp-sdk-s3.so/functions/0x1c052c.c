// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<Aws::S3::Model::MetadataEntry*>
// 地址：0x1c052c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::MetadataEntry*>
               (MetadataEntry *param_1,MetadataEntry *param_2)

{
  __destroy<Aws::S3::Model::MetadataEntry*>(param_1,param_2);
  return;
}
