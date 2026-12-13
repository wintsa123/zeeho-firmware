// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2bdda2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event> >::begin() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::begin
          (vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *this)

{
  undefined4 local_10;
  Event *local_c;

  local_c = *(Event **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Event_const*,std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>>
                       *)&local_10,&local_c);
  return local_10;
}
