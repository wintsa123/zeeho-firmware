// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2d3604
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Error, std::allocator<Aws::S3::Model::Error> >::end() */

undefined4 __thiscall
std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::end
          (vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Error*,std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Error*,std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>>
                       *)&local_c,(Error **)(this + 4));
  return local_c;
}
