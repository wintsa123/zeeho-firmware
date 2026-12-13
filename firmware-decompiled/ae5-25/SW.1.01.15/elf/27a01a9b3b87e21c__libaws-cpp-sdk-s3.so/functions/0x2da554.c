// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2da554
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule> >::end() */

undefined4 __thiscall
std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::end
          (vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::Rule*,std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>>
                       *)&local_c,(Rule **)(this + 4));
  return local_c;
}
