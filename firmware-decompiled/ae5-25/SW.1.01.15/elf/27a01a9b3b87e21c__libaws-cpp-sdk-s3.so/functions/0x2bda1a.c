// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2bda1a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule> >::end()
   const */

undefined4 __thiscall
std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::end
          (vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *this
          )

{
  undefined4 local_10;
  LifecycleRule *local_c;

  local_c = *(LifecycleRule **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::LifecycleRule_const*,std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
