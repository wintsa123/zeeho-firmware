// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b49ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::InventoryOptionalField,
   std::allocator<Aws::S3::Model::InventoryOptionalField> >::vector() */

vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
* __thiscall
std::
vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
::vector(vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
         *this)

{
  _Vector_base<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
  ::_Vector_base((_Vector_base<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                  *)this);
  return this;
}
