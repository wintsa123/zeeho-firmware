// 功能：实现 __destroy<Aws::S3::Model::RoutingRule*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<Aws::S3::Model::RoutingRule*>、__addressof<Aws::S3::Model::RoutingRule>、_Destroy<Aws::S3::Model::RoutingRule>，包含循环遍历，返回处理结果。
// 名称：__destroy<Aws::S3::Model::RoutingRule*>
// 地址：0x2f157a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<Aws::S3::Model::RoutingRule*>(Aws::S3::Model::RoutingRule*,
   Aws::S3::Model::RoutingRule*) */

void std::_Destroy_aux<false>::__destroy<Aws::S3::Model::RoutingRule*>
               (RoutingRule *param_1,RoutingRule *param_2)

{
  RoutingRule *pRVar1;
  RoutingRule *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 0xb8) {
    pRVar1 = __addressof<Aws::S3::Model::RoutingRule>(local_c);
    _Destroy<Aws::S3::Model::RoutingRule>(pRVar1);
  }
  return;
}
