// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::RoutingRule,std::move_iterator<Aws::S3::Model::RoutingRule*>>
// 地址：0x2f1606
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::RoutingRule*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::RoutingRule,
   std::move_iterator<Aws::S3::Model::RoutingRule*> >(Aws::S3::Model::RoutingRule*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::RoutingRule,std::move_iterator<Aws::S3::Model::RoutingRule*>>
          (RoutingRule *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::RoutingRule*>::move_iterator
            ((move_iterator<Aws::S3::Model::RoutingRule*> *)&local_c,param_1);
  return local_c;
}
