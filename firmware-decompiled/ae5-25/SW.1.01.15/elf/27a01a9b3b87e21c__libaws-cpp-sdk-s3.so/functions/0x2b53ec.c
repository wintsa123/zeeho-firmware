// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b53ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant> >::vector()
    */

vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> * __thiscall
std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::vector
          (vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *this)

{
  _Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::
  _Vector_base((_Vector_base<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
                *)this);
  return this;
}
