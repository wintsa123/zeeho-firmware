// 功能：实现 __relocate_object_a<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTi…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> >、std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>、move<Aws::S3…
// 名称：__relocate_object_a<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
// 地址：0x3025ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::IntelligentTieringConfiguration,
   Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&) */

void std::
     __relocate_object_a<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
               (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2,
               allocator *param_3)

{
  type *ptVar1;
  IntelligentTieringConfiguration *pIVar2;

  ptVar1 = move<Aws::S3::Model::IntelligentTieringConfiguration&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::
  construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
            (param_3,param_1,(IntelligentTieringConfiguration *)ptVar1);
  pIVar2 = __addressof<Aws::S3::Model::IntelligentTieringConfiguration>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::
  destroy<Aws::S3::Model::IntelligentTieringConfiguration>(param_3,pIVar2);
  return;
}
