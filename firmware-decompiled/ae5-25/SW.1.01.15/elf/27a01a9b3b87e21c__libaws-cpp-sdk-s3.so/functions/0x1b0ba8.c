// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x1b0ba8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::
     _S_relocate(MetadataEntry *param_1,MetadataEntry *param_2,MetadataEntry *param_3,
                allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
