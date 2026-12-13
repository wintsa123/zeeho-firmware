// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<Aws::S3::Model::Rule>
// 地址：0x1b8828
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
_M_realloc_insert<Aws::S3::Model::Rule>(void)

{
  _M_realloc_insert<Aws::S3::Model::Rule>();
  return;
}
