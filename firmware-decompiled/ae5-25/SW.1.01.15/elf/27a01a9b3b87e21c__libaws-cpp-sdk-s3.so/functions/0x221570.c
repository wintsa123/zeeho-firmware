// 功能：构造 StorageClassAnalysis 对象。
// 名称：StorageClassAnalysis
// 地址：0x221570
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassAnalysis::StorageClassAnalysis() */

StorageClassAnalysis * __thiscall
Aws::S3::Model::StorageClassAnalysis::StorageClassAnalysis(StorageClassAnalysis *this)

{
  StorageClassAnalysisDataExport::StorageClassAnalysisDataExport
            ((StorageClassAnalysisDataExport *)this);
  this[0x6c] = (StorageClassAnalysis)0x0;
  return this;
}
