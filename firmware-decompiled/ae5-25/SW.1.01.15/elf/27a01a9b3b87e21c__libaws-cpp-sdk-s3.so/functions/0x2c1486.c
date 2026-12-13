// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x2c1486
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::RoutingRule, std::allocator<Aws::S3::Model::RoutingRule> >::begin()
   const */

undefined4 __thiscall
std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::begin
          (vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *this)

{
  undefined4 local_10;
  RoutingRule *local_c;

  local_c = *(RoutingRule **)this;
  __gnu_cxx::
  __normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
  ::__normal_iterator((__normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
                       *)&local_10,&local_c);
  return local_10;
}
