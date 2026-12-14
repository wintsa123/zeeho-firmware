// 功能：实现 __relocate_object_a<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion,std::allocator<Aw…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectVersion> >、std::allocator<Aws::S3::Model::ObjectVersion>>、move<Aws::S3::Model::ObjectVersion&>、construct<A…
// 名称：__relocate_object_a<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>
// 地址：0x302a7e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::ObjectVersion, Aws::S3::Model::ObjectVersion,
   std::allocator<Aws::S3::Model::ObjectVersion> >(Aws::S3::Model::ObjectVersion*,
   Aws::S3::Model::ObjectVersion*, std::allocator<Aws::S3::Model::ObjectVersion>&) */

void std::
     __relocate_object_a<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion,std::allocator<Aws::S3::Model::ObjectVersion>>
               (ObjectVersion *param_1,ObjectVersion *param_2,allocator *param_3)

{
  type *ptVar1;
  ObjectVersion *pOVar2;

  ptVar1 = move<Aws::S3::Model::ObjectVersion&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ObjectVersion>>::
  construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
            (param_3,param_1,(ObjectVersion *)ptVar1);
  pOVar2 = __addressof<Aws::S3::Model::ObjectVersion>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ObjectVersion>>::
  destroy<Aws::S3::Model::ObjectVersion>(param_3,pOVar2);
  return;
}
