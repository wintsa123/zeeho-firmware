// 功能：CSVOutputFormat：设置 FieldDelimiter。
// 名称：setFieldDelimiter
// 地址：0x205f92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CSVOutputFormat::setFieldDelimiter(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CSVOutputFormat::setFieldDelimiter(CSVOutputFormat *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x20),param_1);
  return;
}
