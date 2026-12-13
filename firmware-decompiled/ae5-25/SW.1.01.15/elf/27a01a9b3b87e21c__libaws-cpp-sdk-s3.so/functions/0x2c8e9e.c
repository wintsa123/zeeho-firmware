// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c8e9e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule>
   >::vector(std::vector<Aws::S3::Model::ReplicationRule,
   std::allocator<Aws::S3::Model::ReplicationRule> >&&) */

vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>> * __thiscall
std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::vector
          (vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
           *this,vector *param_1)

{
  _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
  _Vector_base((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                *)this,(_Vector_base *)param_1);
  return this;
}
