// 功能：实现 __relocate_a_1<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule*,std::allocator<Aws::S3::…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::RoutingRule> >、std::allocator<Aws::S3::Model::RoutingRule>>、__addressof<Aws::S3::Model::RoutingRule>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule*,std::allocator<Aws::S3::Model::RoutingRule>>
// 地址：0x2fd690
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::RoutingRule* std::__relocate_a_1<Aws::S3::Model::RoutingRule*,
   Aws::S3::Model::RoutingRule*, std::allocator<Aws::S3::Model::RoutingRule>
   >(Aws::S3::Model::RoutingRule*, Aws::S3::Model::RoutingRule*, Aws::S3::Model::RoutingRule*,
   std::allocator<Aws::S3::Model::RoutingRule>&) */

RoutingRule *
std::
__relocate_a_1<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule*,std::allocator<Aws::S3::Model::RoutingRule>>
          (RoutingRule *param_1,RoutingRule *param_2,RoutingRule *param_3,allocator *param_4)

{
  RoutingRule *pRVar1;
  RoutingRule *pRVar2;
  RoutingRule *local_1c;
  RoutingRule *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xb8) {
    pRVar1 = __addressof<Aws::S3::Model::RoutingRule>(local_14);
    pRVar2 = __addressof<Aws::S3::Model::RoutingRule>(local_1c);
    __relocate_object_a<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
              (pRVar1,pRVar2,param_4);
    local_14 = local_14 + 0xb8;
  }
  return local_14;
}
