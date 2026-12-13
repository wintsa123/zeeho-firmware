// 功能：构造 CSVOutput 对象。
// 名称：CSVOutput
// 地址：0x1cf87e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVOutput::CSVOutput(Aws::Utils::Xml::XmlNode const&) */

CSVOutput * __thiscall Aws::S3::Model::CSVOutput::CSVOutput(CSVOutput *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (CSVOutput)0x0;
  std::__cxx11::string::string((string *)(this + 8));
  this[0x20] = (CSVOutput)0x0;
  std::__cxx11::string::string((string *)(this + 0x24));
  this[0x3c] = (CSVOutput)0x0;
  std::__cxx11::string::string((string *)(this + 0x40));
  this[0x58] = (CSVOutput)0x0;
  std::__cxx11::string::string((string *)(this + 0x5c));
  this[0x74] = (CSVOutput)0x0;
  operator=(this,param_1);
  return this;
}
