// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
// 地址：0x1b0a94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AnalyticsConfiguration *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
          (void)

{
  AnalyticsConfiguration *pAVar1;

  pAVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::AnalyticsConfiguration*>,Aws::S3::Model::AnalyticsConfiguration*>
                     ();
  return pAVar1;
}
