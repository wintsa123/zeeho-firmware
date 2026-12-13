// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c5d8a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule>
   >::vector(std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule> >&&) */

vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> * __thiscall
std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::vector
          (vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *this,
          vector *param_1)

{
  _Vector_base<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *)this
             ,(_Vector_base *)param_1);
  return this;
}
