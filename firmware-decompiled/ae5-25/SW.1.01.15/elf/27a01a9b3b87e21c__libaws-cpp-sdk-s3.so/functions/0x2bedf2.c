// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2bedf2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart> >::begin()
   const */

undefined4 __thiscall
std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::begin
          (vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *this)

{
  undefined4 local_10;
  ObjectPart *local_c;

  local_c = *(ObjectPart **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
                       *)&local_10,&local_c);
  return local_10;
}
