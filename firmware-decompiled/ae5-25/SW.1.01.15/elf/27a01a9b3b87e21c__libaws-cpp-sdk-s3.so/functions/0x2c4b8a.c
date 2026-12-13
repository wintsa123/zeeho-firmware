// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2c4b8a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject>
   >::vector(std::vector<Aws::S3::Model::DeletedObject,
   std::allocator<Aws::S3::Model::DeletedObject> >&&) */

vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> * __thiscall
std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::vector
          (vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> *this
          ,vector *param_1)

{
  _Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
  _Vector_base((_Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>
                *)this,(_Vector_base *)param_1);
  return this;
}
