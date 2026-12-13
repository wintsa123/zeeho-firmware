// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::RoutingRule>
// 地址：0x2f1646
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::RoutingRule>::destroy<Aws::S3::Model::RoutingRule>(Aws::S3::Model::RoutingRule*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::RoutingRule>::destroy<Aws::S3::Model::RoutingRule>
          (new_allocator<Aws::S3::Model::RoutingRule> *this,RoutingRule *param_1)

{
  Aws::S3::Model::RoutingRule::~RoutingRule(param_1);
  return;
}
