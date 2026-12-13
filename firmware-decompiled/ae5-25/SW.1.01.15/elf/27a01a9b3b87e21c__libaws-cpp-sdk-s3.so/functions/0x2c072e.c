// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2c072e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ReplicationRule const*,
   std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
::operator++(__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
             *this)

{
  *(int *)this = *(int *)this + 0x18c;
  return this;
}
