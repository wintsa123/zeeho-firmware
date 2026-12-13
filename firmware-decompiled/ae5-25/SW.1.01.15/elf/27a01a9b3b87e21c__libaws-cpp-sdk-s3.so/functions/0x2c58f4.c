// 功能：构造 AnalyticsExportDestination 对象。
// 名称：AnalyticsExportDestination
// 地址：0x2c58f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsExportDestination::AnalyticsExportDestination(Aws::S3::Model::AnalyticsExportDestination&&)
    */

AnalyticsExportDestination * __thiscall
Aws::S3::Model::AnalyticsExportDestination::AnalyticsExportDestination
          (AnalyticsExportDestination *this,AnalyticsExportDestination *param_1)

{
  AnalyticsS3BucketDestination::AnalyticsS3BucketDestination
            ((AnalyticsS3BucketDestination *)this,(AnalyticsS3BucketDestination *)param_1);
  this[0x5c] = param_1[0x5c];
  return this;
}
