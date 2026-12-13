// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2caa1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart>
   >::vector(std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart> >&&)
    */

vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> * __thiscall
std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::vector
          (vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *this,
          vector *param_1)

{
  _Vector_base<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *)
             this,(_Vector_base *)param_1);
  return this;
}
