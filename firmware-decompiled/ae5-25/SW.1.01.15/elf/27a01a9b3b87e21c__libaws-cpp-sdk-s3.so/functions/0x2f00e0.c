// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>。
// 名称：_S_do_relocate
// 地址：0x2f00e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >::_S_do_relocate(Aws::S3::Model::NoncurrentVersionTransition*,
   Aws::S3::Model::NoncurrentVersionTransition*, Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&, std::integral_constant<bool, true>)
    */

NoncurrentVersionTransition *
std::
vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
::_S_do_relocate(NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2,
                NoncurrentVersionTransition *param_3,allocator *param_4)

{
  NoncurrentVersionTransition *pNVar1;

  pNVar1 = __relocate_a<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                     (param_1,param_2,param_3,param_4);
  return pNVar1;
}
