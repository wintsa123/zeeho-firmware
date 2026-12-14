// 功能：实现 __relocate_object_a<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration,std::al…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::QueueConfiguration> >、std::allocator<Aws::S3::Model::QueueConfiguration>>、move<Aws::S3::Model::QueueConfiguratio…
// 名称：__relocate_object_a<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
// 地址：0x301fea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::QueueConfiguration,
   Aws::S3::Model::QueueConfiguration, std::allocator<Aws::S3::Model::QueueConfiguration>
   >(Aws::S3::Model::QueueConfiguration*, Aws::S3::Model::QueueConfiguration*,
   std::allocator<Aws::S3::Model::QueueConfiguration>&) */

void std::
     __relocate_object_a<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
               (QueueConfiguration *param_1,QueueConfiguration *param_2,allocator *param_3)

{
  type *ptVar1;
  QueueConfiguration *pQVar2;

  ptVar1 = move<Aws::S3::Model::QueueConfiguration&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>>::
  construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
            (param_3,param_1,(QueueConfiguration *)ptVar1);
  pQVar2 = __addressof<Aws::S3::Model::QueueConfiguration>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>>::
  destroy<Aws::S3::Model::QueueConfiguration>(param_3,pQVar2);
  return;
}
