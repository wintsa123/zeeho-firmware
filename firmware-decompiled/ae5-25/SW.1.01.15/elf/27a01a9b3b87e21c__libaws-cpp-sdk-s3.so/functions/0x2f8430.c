// 功能：实现 __relocate_a<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule*,std::allocator<Aws::S3::Mo…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::RoutingRule> >、std::allocator<Aws::S3::Model::RoutingRule>>、__niter_base<Aws::S3::Model::RoutingRule*>。
// 名称：__relocate_a<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule*,std::allocator<Aws::S3::Model::RoutingRule>>
// 地址：0x2f8430
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::RoutingRule* std::__relocate_a<Aws::S3::Model::RoutingRule*,
   Aws::S3::Model::RoutingRule*, std::allocator<Aws::S3::Model::RoutingRule>
   >(Aws::S3::Model::RoutingRule*, Aws::S3::Model::RoutingRule*, Aws::S3::Model::RoutingRule*,
   std::allocator<Aws::S3::Model::RoutingRule>&) */

RoutingRule *
std::
__relocate_a<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule*,std::allocator<Aws::S3::Model::RoutingRule>>
          (RoutingRule *param_1,RoutingRule *param_2,RoutingRule *param_3,allocator *param_4)

{
  RoutingRule *pRVar1;
  RoutingRule *pRVar2;
  RoutingRule *pRVar3;

  pRVar1 = __niter_base<Aws::S3::Model::RoutingRule*>(param_1);
  pRVar2 = __niter_base<Aws::S3::Model::RoutingRule*>(param_2);
  pRVar3 = __niter_base<Aws::S3::Model::RoutingRule*>(param_3);
  pRVar1 = __relocate_a_1<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule*,std::allocator<Aws::S3::Model::RoutingRule>>
                     (pRVar1,pRVar2,pRVar3,param_4);
  return pRVar1;
}
