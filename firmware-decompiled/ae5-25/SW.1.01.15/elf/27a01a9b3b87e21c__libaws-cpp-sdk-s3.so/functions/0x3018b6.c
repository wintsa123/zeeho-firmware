// 功能：实现 __relocate_object_a<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Mod…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CORSRule> >、std::allocator<Aws::S3::Model::CORSRule>>、move<Aws::S3::Model::CORSRule&>、construct<Aws::S3::Model::…
// 名称：__relocate_object_a<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>
// 地址：0x3018b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::CORSRule, Aws::S3::Model::CORSRule,
   std::allocator<Aws::S3::Model::CORSRule> >(Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule*,
   std::allocator<Aws::S3::Model::CORSRule>&) */

void std::
     __relocate_object_a<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>
               (CORSRule *param_1,CORSRule *param_2,allocator *param_3)

{
  type *ptVar1;
  CORSRule *pCVar2;

  ptVar1 = move<Aws::S3::Model::CORSRule&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::CORSRule>>::
  construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>(param_3,param_1,(CORSRule *)ptVar1);
  pCVar2 = __addressof<Aws::S3::Model::CORSRule>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::CORSRule>>::destroy<Aws::S3::Model::CORSRule>
            (param_3,pCVar2);
  return;
}
