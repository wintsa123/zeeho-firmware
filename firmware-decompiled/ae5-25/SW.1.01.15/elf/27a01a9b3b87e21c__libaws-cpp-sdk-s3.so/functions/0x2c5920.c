// 功能：构造 StorageClassAnalysisDataExport 对象。
// 名称：StorageClassAnalysisDataExport
// 地址：0x2c5920
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassAnalysisDataExport::StorageClassAnalysisDataExport(Aws::S3::Model::StorageClassAnalysisDataExport&&)
    */

StorageClassAnalysisDataExport * __thiscall
Aws::S3::Model::StorageClassAnalysisDataExport::StorageClassAnalysisDataExport
          (StorageClassAnalysisDataExport *this,StorageClassAnalysisDataExport *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  AnalyticsExportDestination::AnalyticsExportDestination
            ((AnalyticsExportDestination *)(this + 8),(AnalyticsExportDestination *)(param_1 + 8));
  this[0x68] = param_1[0x68];
  return this;
}
