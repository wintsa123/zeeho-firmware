// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CommonPrefix>>。
// 名称：_S_do_relocate
// 地址：0x2f249e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CommonPrefix, std::allocator<Aws::S3::Model::CommonPrefix>
   >::_S_do_relocate(Aws::S3::Model::CommonPrefix*, Aws::S3::Model::CommonPrefix*,
   Aws::S3::Model::CommonPrefix*, std::allocator<Aws::S3::Model::CommonPrefix>&,
   std::integral_constant<bool, true>) */

CommonPrefix *
std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
_S_do_relocate(CommonPrefix *param_1,CommonPrefix *param_2,CommonPrefix *param_3,allocator *param_4)

{
  CommonPrefix *pCVar1;

  pCVar1 = __relocate_a<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix*,std::allocator<Aws::S3::Model::CommonPrefix>>
                     (param_1,param_2,param_3,param_4);
  return pCVar1;
}
