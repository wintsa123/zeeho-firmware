// 功能：实现 __relocate_object_a<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart,std::allocator<Aws::S3:…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectPart> >、std::allocator<Aws::S3::Model::ObjectPart>>、move<Aws::S3::Model::ObjectPart&>、construct<Aws::S3::M…
// 名称：__relocate_object_a<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>
// 地址：0x30244c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::ObjectPart, Aws::S3::Model::ObjectPart,
   std::allocator<Aws::S3::Model::ObjectPart> >(Aws::S3::Model::ObjectPart*,
   Aws::S3::Model::ObjectPart*, std::allocator<Aws::S3::Model::ObjectPart>&) */

void std::
     __relocate_object_a<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>
               (ObjectPart *param_1,ObjectPart *param_2,allocator *param_3)

{
  type *ptVar1;
  ObjectPart *pOVar2;

  ptVar1 = move<Aws::S3::Model::ObjectPart&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ObjectPart>>::
  construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
            (param_3,param_1,(ObjectPart *)ptVar1);
  pOVar2 = __addressof<Aws::S3::Model::ObjectPart>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ObjectPart>>::destroy<Aws::S3::Model::ObjectPart>
            (param_3,pOVar2);
  return;
}
