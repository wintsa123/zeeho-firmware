// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::RoutingRule*>,Aws::S3::Model::RoutingRule*>
// 地址：0x1bd76c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

RoutingRule *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::RoutingRule*>,Aws::S3::Model::RoutingRule*>(void)

{
  RoutingRule *pRVar1;

  pRVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::RoutingRule*>,Aws::S3::Model::RoutingRule*>
                     ();
  return pRVar1;
}
