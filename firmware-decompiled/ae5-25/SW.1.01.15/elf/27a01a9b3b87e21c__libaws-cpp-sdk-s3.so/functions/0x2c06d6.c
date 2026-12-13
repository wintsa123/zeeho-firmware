// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2c06d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule>
   >::end() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::end
          (vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
           *this)

{
  undefined4 local_10;
  ReplicationRule *local_c;

  local_c = *(ReplicationRule **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ReplicationRule_const*,std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
