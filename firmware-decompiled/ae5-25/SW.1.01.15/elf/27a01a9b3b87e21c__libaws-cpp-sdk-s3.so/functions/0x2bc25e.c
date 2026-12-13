// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::S3::Model::RoutingRule&>
// 地址：0x2bc25e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::S3::Model::RoutingRule&>::type&&
   std::move<Aws::S3::Model::RoutingRule&>(Aws::S3::Model::RoutingRule&) */

type * std::move<Aws::S3::Model::RoutingRule&>(RoutingRule *param_1)

{
  return (type *)param_1;
}
