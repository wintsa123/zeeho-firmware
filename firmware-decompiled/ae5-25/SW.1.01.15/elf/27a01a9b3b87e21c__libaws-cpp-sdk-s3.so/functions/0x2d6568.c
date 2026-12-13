// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2d6568
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part> >::begin() */

undefined4 __thiscall
std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::begin
          (vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Part*,std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>>
                       *)&local_c,(Part **)this);
  return local_c;
}
