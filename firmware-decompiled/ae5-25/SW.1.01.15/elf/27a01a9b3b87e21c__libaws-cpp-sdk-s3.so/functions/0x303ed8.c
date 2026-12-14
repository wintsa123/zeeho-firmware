// 功能：实现 __relocate_object_a<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier,std::alloca…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectIdentifier> >、std::allocator<Aws::S3::Model::ObjectIdentifier>>、move<Aws::S3::Model::ObjectIdentifier&>、__…
// 名称：__relocate_object_a<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
// 地址：0x303ed8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::ObjectIdentifier, Aws::S3::Model::ObjectIdentifier,
   std::allocator<Aws::S3::Model::ObjectIdentifier> >(Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier*, std::allocator<Aws::S3::Model::ObjectIdentifier>&) */

void std::
     __relocate_object_a<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
               (ObjectIdentifier *param_1,ObjectIdentifier *param_2,allocator *param_3)

{
  type *ptVar1;
  ObjectIdentifier *pOVar2;

  ptVar1 = move<Aws::S3::Model::ObjectIdentifier&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ObjectIdentifier>>::
  construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
            (param_3,param_1,(ObjectIdentifier *)ptVar1);
  pOVar2 = __addressof<Aws::S3::Model::ObjectIdentifier>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::ObjectIdentifier>>::
  destroy<Aws::S3::Model::ObjectIdentifier>(param_3,pOVar2);
  return;
}
