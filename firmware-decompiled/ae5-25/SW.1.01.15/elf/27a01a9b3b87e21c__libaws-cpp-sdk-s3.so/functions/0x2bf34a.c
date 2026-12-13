// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2bf34a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::InventoryOptionalField const*,
   std::vector<Aws::S3::Model::InventoryOptionalField,
   std::allocator<Aws::S3::Model::InventoryOptionalField> > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
::operator++(__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
             *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
