// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2c0806
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> >::end() const
    */

undefined4 __thiscall
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::end
          (vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *this)

{
  undefined4 local_10;
  FilterRule *local_c;

  local_c = *(FilterRule **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::FilterRule_const*,std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
