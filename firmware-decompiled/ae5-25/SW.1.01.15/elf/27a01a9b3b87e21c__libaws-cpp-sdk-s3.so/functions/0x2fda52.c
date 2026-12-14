// 功能：实现 __relocate_a_1<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTierin…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> >、std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>、__addressof<…
// 名称：__relocate_a_1<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
// 地址：0x2fda52
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::IntelligentTieringConfiguration*
   std::__relocate_a_1<Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&) */

IntelligentTieringConfiguration *
std::
__relocate_a_1<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration*,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
          (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2,
          IntelligentTieringConfiguration *param_3,allocator *param_4)

{
  IntelligentTieringConfiguration *pIVar1;
  IntelligentTieringConfiguration *pIVar2;
  IntelligentTieringConfiguration *local_1c;
  IntelligentTieringConfiguration *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xc0) {
    pIVar1 = __addressof<Aws::S3::Model::IntelligentTieringConfiguration>(local_14);
    pIVar2 = __addressof<Aws::S3::Model::IntelligentTieringConfiguration>(local_1c);
    __relocate_object_a<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
              (pIVar1,pIVar2,param_4);
    local_14 = local_14 + 0xc0;
  }
  return local_14;
}
