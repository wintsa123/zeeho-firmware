// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CORSRule>>。
// 名称：_S_do_relocate
// 地址：0x2ef956
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule>
   >::_S_do_relocate(Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule*, std::allocator<Aws::S3::Model::CORSRule>&,
   std::integral_constant<bool, true>) */

CORSRule *
std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::_S_do_relocate
          (CORSRule *param_1,CORSRule *param_2,CORSRule *param_3,allocator *param_4)

{
  CORSRule *pCVar1;

  pCVar1 = __relocate_a<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::CORSRule>>
                     (param_1,param_2,param_3,param_4);
  return pCVar1;
}
