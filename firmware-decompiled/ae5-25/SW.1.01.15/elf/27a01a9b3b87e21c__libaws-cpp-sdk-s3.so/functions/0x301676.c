// 功能：实现 __relocate_object_a<Aws::S3::Model::Grant,Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Gr…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Grant> >、std::allocator<Aws::S3::Model::Grant>>、move<Aws::S3::Model::Grant&>、construct<Aws::S3::Model::Grant,Aws…
// 名称：__relocate_object_a<Aws::S3::Model::Grant,Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
// 地址：0x301676
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::Grant, Aws::S3::Model::Grant,
   std::allocator<Aws::S3::Model::Grant> >(Aws::S3::Model::Grant*, Aws::S3::Model::Grant*,
   std::allocator<Aws::S3::Model::Grant>&) */

void std::
     __relocate_object_a<Aws::S3::Model::Grant,Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
               (Grant *param_1,Grant *param_2,allocator *param_3)

{
  type *ptVar1;
  Grant *pGVar2;

  ptVar1 = move<Aws::S3::Model::Grant&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Grant>>::
  construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>(param_3,param_1,(Grant *)ptVar1);
  pGVar2 = __addressof<Aws::S3::Model::Grant>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Grant>>::destroy<Aws::S3::Model::Grant>
            (param_3,pGVar2);
  return;
}
