// 功能：实现 __relocate_object_a<Aws::S3::Model::Error,Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Er…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Error> >、std::allocator<Aws::S3::Model::Error>>、move<Aws::S3::Model::Error&>、construct<Aws::S3::Model::Error,Aws…
// 名称：__relocate_object_a<Aws::S3::Model::Error,Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>
// 地址：0x3015b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::Error, Aws::S3::Model::Error,
   std::allocator<Aws::S3::Model::Error> >(Aws::S3::Model::Error*, Aws::S3::Model::Error*,
   std::allocator<Aws::S3::Model::Error>&) */

void std::
     __relocate_object_a<Aws::S3::Model::Error,Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>
               (Error *param_1,Error *param_2,allocator *param_3)

{
  type *ptVar1;
  Error *pEVar2;

  ptVar1 = move<Aws::S3::Model::Error&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Error>>::
  construct<Aws::S3::Model::Error,Aws::S3::Model::Error>(param_3,param_1,(Error *)ptVar1);
  pEVar2 = __addressof<Aws::S3::Model::Error>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Error>>::destroy<Aws::S3::Model::Error>
            (param_3,pEVar2);
  return;
}
