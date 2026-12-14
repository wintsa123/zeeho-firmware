// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::FilterRule>>。
// 名称：_S_do_relocate
// 地址：0x2f07b8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule>
   >::_S_do_relocate(Aws::S3::Model::FilterRule*, Aws::S3::Model::FilterRule*,
   Aws::S3::Model::FilterRule*, std::allocator<Aws::S3::Model::FilterRule>&,
   std::integral_constant<bool, true>) */

FilterRule *
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::_S_do_relocate
          (FilterRule *param_1,FilterRule *param_2,FilterRule *param_3,allocator *param_4)

{
  FilterRule *pFVar1;

  pFVar1 = __relocate_a<Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule*,std::allocator<Aws::S3::Model::FilterRule>>
                     (param_1,param_2,param_3,param_4);
  return pFVar1;
}
