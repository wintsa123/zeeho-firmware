// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2d4908
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event> >::begin() */

undefined4 __thiscall
std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::begin
          (vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Event*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Event*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                       *)&local_c,(Event **)this);
  return local_c;
}
