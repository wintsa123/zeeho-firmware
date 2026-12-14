// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::TopicConfiguration>>。
// 名称：_S_do_relocate
// 地址：0x2f0a90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::TopicConfiguration,
   std::allocator<Aws::S3::Model::TopicConfiguration>
   >::_S_do_relocate(Aws::S3::Model::TopicConfiguration*, Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*, std::allocator<Aws::S3::Model::TopicConfiguration>&,
   std::integral_constant<bool, true>) */

TopicConfiguration *
std::vector<Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>::
_S_do_relocate(TopicConfiguration *param_1,TopicConfiguration *param_2,TopicConfiguration *param_3,
              allocator *param_4)

{
  TopicConfiguration *pTVar1;

  pTVar1 = __relocate_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
