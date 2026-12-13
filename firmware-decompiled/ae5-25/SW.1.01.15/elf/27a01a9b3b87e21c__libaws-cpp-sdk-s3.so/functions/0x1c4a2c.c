// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
// 地址：0x1c4a2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MetricsConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
          (MetricsConfiguration *param_1,MetricsConfiguration *param_2,MetricsConfiguration *param_3
          ,allocator *param_4)

{
  MetricsConfiguration *pMVar1;

  pMVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pMVar1;
}
