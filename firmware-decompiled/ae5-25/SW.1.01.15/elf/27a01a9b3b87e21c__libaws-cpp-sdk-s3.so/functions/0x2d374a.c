// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2d374a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Grant, std::allocator<Aws::S3::Model::Grant> >::begin() */

undefined4 __thiscall
std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::begin
          (vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Grant*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                       *)&local_c,(Grant **)this);
  return local_c;
}
