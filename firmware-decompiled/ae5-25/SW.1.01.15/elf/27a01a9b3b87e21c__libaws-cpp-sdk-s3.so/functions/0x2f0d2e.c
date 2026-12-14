// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::QueueConfiguration>>。
// 名称：_S_do_relocate
// 地址：0x2f0d2e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::QueueConfiguration,
   std::allocator<Aws::S3::Model::QueueConfiguration>
   >::_S_do_relocate(Aws::S3::Model::QueueConfiguration*, Aws::S3::Model::QueueConfiguration*,
   Aws::S3::Model::QueueConfiguration*, std::allocator<Aws::S3::Model::QueueConfiguration>&,
   std::integral_constant<bool, true>) */

QueueConfiguration *
std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>::
_S_do_relocate(QueueConfiguration *param_1,QueueConfiguration *param_2,QueueConfiguration *param_3,
              allocator *param_4)

{
  QueueConfiguration *pQVar1;

  pQVar1 = __relocate_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pQVar1;
}
