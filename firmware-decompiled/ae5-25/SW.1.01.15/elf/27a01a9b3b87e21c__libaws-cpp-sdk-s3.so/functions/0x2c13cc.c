// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2c13cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >::begin() const */

undefined4 __thiscall
std::
vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
::begin(vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
        *this)

{
  undefined4 local_10;
  ServerSideEncryptionRule *local_c;

  local_c = *(ServerSideEncryptionRule **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
