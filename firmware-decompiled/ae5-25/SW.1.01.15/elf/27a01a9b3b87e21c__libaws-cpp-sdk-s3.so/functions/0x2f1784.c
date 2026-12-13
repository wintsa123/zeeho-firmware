// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
// 地址：0x2f1784
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::RoutingRule>::construct<Aws::S3::Model::RoutingRule,
   Aws::S3::Model::RoutingRule>(Aws::S3::Model::RoutingRule*, Aws::S3::Model::RoutingRule&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::RoutingRule>::
construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
          (new_allocator<Aws::S3::Model::RoutingRule> *this,RoutingRule *param_1,
          RoutingRule *param_2)

{
  RoutingRule *pRVar1;
  RoutingRule *this_00;

  pRVar1 = std::forward<Aws::S3::Model::RoutingRule>((type *)param_2);
  this_00 = operator_new(0xb8,param_1);
  Aws::S3::Model::RoutingRule::RoutingRule(this_00,pRVar1);
  return;
}
