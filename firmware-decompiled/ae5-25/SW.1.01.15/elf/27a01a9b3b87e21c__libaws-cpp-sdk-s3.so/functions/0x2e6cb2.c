// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsC…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::MetricsConfiguration> >、std::allocator<Aws::S3::Model::MetricsConfiguration>>、std::move_iterator<Aws::S3::Mode…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
// 地址：0x2e6cb2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e6cd6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MetricsConfiguration*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*, std::allocator<Aws::S3::Model::MetricsConfiguration>
   >(Aws::S3::Model::MetricsConfiguration*, Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration*, std::allocator<Aws::S3::Model::MetricsConfiguration>&) */

MetricsConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration*,std::allocator<Aws::S3::Model::MetricsConfiguration>>
          (MetricsConfiguration *param_1,MetricsConfiguration *param_2,MetricsConfiguration *param_3
          ,allocator *param_4)

{
  undefined4 uVar1;
  MetricsConfiguration *pMVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::MetricsConfiguration,std::move_iterator<Aws::S3::Model::MetricsConfiguration*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::MetricsConfiguration,std::move_iterator<Aws::S3::Model::MetricsConfiguration*>>
                    (param_2);
  pMVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration>
                     (uVar1,uVar1,param_3,param_4);
  return pMVar2;
}
