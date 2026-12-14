// 功能：实现 __relocate_a_1<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::alloc…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::TopicConfiguration> >、std::allocator<Aws::S3::Model::TopicConfiguration>>、__addressof<Aws::S3::Model::TopicConfi…
// 名称：__relocate_a_1<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
// 地址：0x2fd180
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::TopicConfiguration* std::__relocate_a_1<Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*, std::allocator<Aws::S3::Model::TopicConfiguration>
   >(Aws::S3::Model::TopicConfiguration*, Aws::S3::Model::TopicConfiguration*,
   Aws::S3::Model::TopicConfiguration*, std::allocator<Aws::S3::Model::TopicConfiguration>&) */

TopicConfiguration *
std::
__relocate_a_1<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
          (TopicConfiguration *param_1,TopicConfiguration *param_2,TopicConfiguration *param_3,
          allocator *param_4)

{
  TopicConfiguration *pTVar1;
  TopicConfiguration *pTVar2;
  TopicConfiguration *local_1c;
  TopicConfiguration *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x60) {
    pTVar1 = __addressof<Aws::S3::Model::TopicConfiguration>(local_14);
    pTVar2 = __addressof<Aws::S3::Model::TopicConfiguration>(local_1c);
    __relocate_object_a<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration,std::allocator<Aws::S3::Model::TopicConfiguration>>
              (pTVar1,pTVar2,param_4);
    local_14 = local_14 + 0x60;
  }
  return local_14;
}
