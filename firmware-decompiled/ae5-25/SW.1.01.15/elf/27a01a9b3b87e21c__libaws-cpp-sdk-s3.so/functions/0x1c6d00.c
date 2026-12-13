// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
// 地址：0x1c6d00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rule * std::
       __uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
                 (Rule *param_1,Rule *param_2,Rule *param_3,allocator *param_4)

{
  Rule *pRVar1;

  pRVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Rule*,Aws::S3::Model::Rule*,std::allocator<Aws::S3::Model::Rule>>
                     (param_1,param_2,param_3,param_4);
  return pRVar1;
}
