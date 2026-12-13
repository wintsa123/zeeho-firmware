// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x2da016
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::S3::Model::ObjectAttributes const*,
   std::vector<Aws::S3::Model::ObjectAttributes, std::allocator<Aws::S3::Model::ObjectAttributes> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
::operator++(__normal_iterator<Aws::S3::Model::ObjectAttributes_const*,std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
             *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
