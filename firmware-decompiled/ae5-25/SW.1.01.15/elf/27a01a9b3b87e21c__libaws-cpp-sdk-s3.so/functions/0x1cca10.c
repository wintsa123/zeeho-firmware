// 功能：实现 GetNameForAnalyticsS3ExportFileFormat[abi:cxx11]：转换、编码或序列化数据；调用 Aws::S3::Model::AnalyticsS3ExportFileFormatMapper::GetNameForAnalyticsS3ExportFileFormat_abi_cxx11_、std::__cxx11::string::string、allocator、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParse…
// 名称：GetNameForAnalyticsS3ExportFileFormat[abi:cxx11]
// 地址：0x1cca10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsS3ExportFileFormatMapper::GetNameForAnalyticsS3ExportFileFormat[abi:cxx11](Aws::S3::Model::AnalyticsS3ExportFileFormat)
    */

AnalyticsS3ExportFileFormatMapper * __thiscall
Aws::S3::Model::AnalyticsS3ExportFileFormatMapper::GetNameForAnalyticsS3ExportFileFormat_abi_cxx11_
          (AnalyticsS3ExportFileFormatMapper *this,int param_2)

{
  string *psVar1;
  allocator aaStack_10 [4];
  int local_c;

  if (param_2 == 0) {
    std::__cxx11::string::string((string *)this);
  }
  else if (param_2 == 1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"CSV",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    local_c = Aws::GetEnumOverflowContainer();
    if (local_c == 0) {
      std::__cxx11::string::string((string *)this);
    }
    else {
      psVar1 = (string *)
               Aws::Utils::EnumParseOverflowContainer::RetrieveOverflow_abi_cxx11_(local_c);
      std::__cxx11::string::string((string *)this,psVar1);
    }
  }
  return this;
}
