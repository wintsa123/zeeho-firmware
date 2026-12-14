// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Grant>>。
// 名称：_S_do_relocate
// 地址：0x2ef4ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Grant, std::allocator<Aws::S3::Model::Grant>
   >::_S_do_relocate(Aws::S3::Model::Grant*, Aws::S3::Model::Grant*, Aws::S3::Model::Grant*,
   std::allocator<Aws::S3::Model::Grant>&, std::integral_constant<bool, true>) */

Grant * std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::_S_do_relocate
                  (Grant *param_1,Grant *param_2,Grant *param_3,allocator *param_4)

{
  Grant *pGVar1;

  pGVar1 = __relocate_a<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
                     (param_1,param_2,param_3,param_4);
  return pGVar1;
}
