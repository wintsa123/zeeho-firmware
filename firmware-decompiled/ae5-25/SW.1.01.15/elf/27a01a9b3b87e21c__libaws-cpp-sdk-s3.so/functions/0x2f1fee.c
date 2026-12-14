// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,Aws::S3::Model::…：复制、移动或整理数据；使用常量 0x002f2002。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration>
// 地址：0x2f1fee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f2002 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MetricsConfiguration*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,
   Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration>(std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,
   std::move_iterator<Aws::S3::Model::MetricsConfiguration*>, Aws::S3::Model::MetricsConfiguration*,
   std::allocator<Aws::S3::Model::MetricsConfiguration>&) */

MetricsConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  MetricsConfiguration *pMVar1;

  pMVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::MetricsConfiguration*>,Aws::S3::Model::MetricsConfiguration*>
                     (param_1,param_2,param_3);
  return pMVar1;
}
