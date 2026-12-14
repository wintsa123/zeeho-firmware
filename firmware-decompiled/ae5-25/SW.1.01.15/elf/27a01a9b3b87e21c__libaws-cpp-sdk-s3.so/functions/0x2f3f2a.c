// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CompletedPart>>。
// 名称：_S_do_relocate
// 地址：0x2f3f2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::_S_do_relocate(Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart*, std::allocator<Aws::S3::Model::CompletedPart>&,
   std::integral_constant<bool, true>) */

CompletedPart *
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::
_S_do_relocate(CompletedPart *param_1,CompletedPart *param_2,CompletedPart *param_3,
              allocator *param_4)

{
  CompletedPart *pCVar1;

  pCVar1 = __relocate_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
                     (param_1,param_2,param_3,param_4);
  return pCVar1;
}
