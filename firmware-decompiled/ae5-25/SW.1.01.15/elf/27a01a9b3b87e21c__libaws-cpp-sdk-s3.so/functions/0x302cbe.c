// 功能：实现 __relocate_object_a<Aws::S3::Model::Part,Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Part> >、std::allocator<Aws::S3::Model::Part>>、move<Aws::S3::Model::Part&>、construct<Aws::S3::Model::Part,Aws::S…
// 名称：__relocate_object_a<Aws::S3::Model::Part,Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
// 地址：0x302cbe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::Part, Aws::S3::Model::Part,
   std::allocator<Aws::S3::Model::Part> >(Aws::S3::Model::Part*, Aws::S3::Model::Part*,
   std::allocator<Aws::S3::Model::Part>&) */

void std::
     __relocate_object_a<Aws::S3::Model::Part,Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
               (Part *param_1,Part *param_2,allocator *param_3)

{
  type *ptVar1;
  Part *pPVar2;

  ptVar1 = move<Aws::S3::Model::Part&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Part>>::
  construct<Aws::S3::Model::Part,Aws::S3::Model::Part>(param_3,param_1,(Part *)ptVar1);
  pPVar2 = __addressof<Aws::S3::Model::Part>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Part>>::destroy<Aws::S3::Model::Part>
            (param_3,pPVar2);
  return;
}
