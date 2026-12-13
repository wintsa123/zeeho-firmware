// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Error*,Aws::S3::Model::Error*,std::allocator<Aws::S3::Model::Error>>
// 地址：0x1c0cac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Error * std::
        __uninitialized_move_if_noexcept_a<Aws::S3::Model::Error*,Aws::S3::Model::Error*,std::allocator<Aws::S3::Model::Error>>
                  (Error *param_1,Error *param_2,Error *param_3,allocator *param_4)

{
  Error *pEVar1;

  pEVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Error*,Aws::S3::Model::Error*,std::allocator<Aws::S3::Model::Error>>
                     (param_1,param_2,param_3,param_4);
  return pEVar1;
}
