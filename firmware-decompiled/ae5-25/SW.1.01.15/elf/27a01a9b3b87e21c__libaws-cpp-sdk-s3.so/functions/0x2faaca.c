// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2faaca
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::MetadataEntry*>::move_iterator(Aws::S3::Model::MetadataEntry*)
    */

move_iterator<Aws::S3::Model::MetadataEntry*> * __thiscall
std::move_iterator<Aws::S3::Model::MetadataEntry*>::move_iterator
          (move_iterator<Aws::S3::Model::MetadataEntry*> *this,MetadataEntry *param_1)

{
  *(MetadataEntry **)this = param_1;
  return this;
}
