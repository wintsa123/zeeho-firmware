// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::Analyt…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::AnalyticsConfiguration> >、std::allocator<Aws::S3::Model::AnalyticsConfiguration>>、std::move_iterator<Aws::S3::…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
// 地址：0x2e61d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e61fa */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::AnalyticsConfiguration*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*, std::allocator<Aws::S3::Model::AnalyticsConfiguration>
   >(Aws::S3::Model::AnalyticsConfiguration*, Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration*, std::allocator<Aws::S3::Model::AnalyticsConfiguration>&)
    */

AnalyticsConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration*,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
          (AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2,
          AnalyticsConfiguration *param_3,allocator *param_4)

{
  undefined4 uVar1;
  AnalyticsConfiguration *pAVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::AnalyticsConfiguration,std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::AnalyticsConfiguration,std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>>
                    (param_2);
  pAVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*,Aws::S3::Model::AnalyticsConfiguration>
                     (uVar1,uVar1,param_3,param_4);
  return pAVar2;
}
