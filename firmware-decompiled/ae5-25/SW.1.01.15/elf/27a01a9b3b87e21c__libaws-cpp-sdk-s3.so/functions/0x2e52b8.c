// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x2e52b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ReplicationRule*,
   std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule> >
   >::__normal_iterator(Aws::S3::Model::ReplicationRule* const&) */

__normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
::__normal_iterator(__normal_iterator<Aws::S3::Model::ReplicationRule*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                    *this,ReplicationRule **param_1)

{
  *(ReplicationRule **)this = *param_1;
  return this;
}
