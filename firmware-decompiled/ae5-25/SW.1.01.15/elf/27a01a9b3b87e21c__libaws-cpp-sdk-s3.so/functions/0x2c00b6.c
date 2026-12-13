// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x2c00b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TopicConfiguration,
   std::allocator<Aws::S3::Model::TopicConfiguration> >::end() const */

undefined4 __thiscall
std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>::
end(vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
    *this)

{
  undefined4 local_10;
  TopicConfiguration *local_c;

  local_c = *(TopicConfiguration **)(this + 4);
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::TopicConfiguration_const*,std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>>
                       *)&local_10,&local_c);
  return local_10;
}
