// 功能：构造 CSVOutput 对象。
// 名称：CSVOutput
// 地址：0x1cf818
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVOutput::CSVOutput() */

CSVOutput * __thiscall Aws::S3::Model::CSVOutput::CSVOutput(CSVOutput *this)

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
  return this;
}
