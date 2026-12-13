// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule*,std::allocator<Aws::S3::Model::LifecycleRule>>
// 地址：0x1baf1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifecycleRule *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule*,std::allocator<Aws::S3::Model::LifecycleRule>>
          (LifecycleRule *param_1,LifecycleRule *param_2,LifecycleRule *param_3,allocator *param_4)

{
  LifecycleRule *pLVar1;

  pLVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule*,std::allocator<Aws::S3::Model::LifecycleRule>>
                     (param_1,param_2,param_3,param_4);
  return pLVar1;
}
