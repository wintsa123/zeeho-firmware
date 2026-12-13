// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2be060
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart> >::end()
   const */

undefined4 __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::end
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          )

{
  undefined4 local_10;
  CompletedPart *local_c;

  local_c = *(CompletedPart **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::CompletedPart_const*,std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>>
                       *)&local_10,&local_c);
  return local_10;
}
