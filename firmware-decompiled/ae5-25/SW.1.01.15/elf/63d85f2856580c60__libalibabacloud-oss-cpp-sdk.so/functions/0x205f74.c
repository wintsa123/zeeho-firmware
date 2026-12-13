// 功能：CSVOutputFormat：设置 RecordDelimiter。
// 名称：setRecordDelimiter
// 地址：0x205f74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVOutputFormat::setRecordDelimiter(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CSVOutputFormat::setRecordDelimiter(CSVOutputFormat *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 8),param_1);
  return;
}
