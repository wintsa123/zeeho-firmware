// 功能：功能未能确认。
// 名称：_S_do_relocate
// 地址：0x2f15e2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::RoutingRule, std::allocator<Aws::S3::Model::RoutingRule>
   >::_S_do_relocate(Aws::S3::Model::RoutingRule*, Aws::S3::Model::RoutingRule*,
   Aws::S3::Model::RoutingRule*, std::allocator<Aws::S3::Model::RoutingRule>&,
   std::integral_constant<bool, true>) */

RoutingRule *
std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::_S_do_relocate
          (RoutingRule *param_1,RoutingRule *param_2,RoutingRule *param_3,allocator *param_4)

{
  RoutingRule *pRVar1;

  pRVar1 = __relocate_a<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule*,std::allocator<Aws::S3::Model::RoutingRule>>
                     (param_1,param_2,param_3,param_4);
  return pRVar1;
}
