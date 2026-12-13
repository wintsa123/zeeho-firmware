// 功能：构造 StorageClassAnalysisDataExport 对象。
// 名称：StorageClassAnalysisDataExport
// 地址：0x2216c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassAnalysisDataExport::StorageClassAnalysisDataExport() */

StorageClassAnalysisDataExport * __thiscall
Aws::S3::Model::StorageClassAnalysisDataExport::StorageClassAnalysisDataExport
          (StorageClassAnalysisDataExport *this)

{
  *(undefined4 *)this = 0;
  this[4] = (StorageClassAnalysisDataExport)0x0;
  AnalyticsExportDestination::AnalyticsExportDestination((AnalyticsExportDestination *)(this + 8));
  this[0x68] = (StorageClassAnalysisDataExport)0x0;
  return this;
}
