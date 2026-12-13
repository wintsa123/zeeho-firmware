// 功能：构造 CSVInput 对象。
// 名称：CSVInput
// 地址：0x1cef38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVInput::CSVInput() */

CSVInput * __thiscall Aws::S3::Model::CSVInput::CSVInput(CSVInput *this)

{
  *(undefined4 *)this = 0;
  this[4] = (CSVInput)0x0;
  std::__cxx11::string::string((string *)(this + 8));
  this[0x20] = (CSVInput)0x0;
  std::__cxx11::string::string((string *)(this + 0x24));
  this[0x3c] = (CSVInput)0x0;
  std::__cxx11::string::string((string *)(this + 0x40));
  this[0x58] = (CSVInput)0x0;
  std::__cxx11::string::string((string *)(this + 0x5c));
  this[0x74] = (CSVInput)0x0;
  std::__cxx11::string::string((string *)(this + 0x78));
  this[0x90] = (CSVInput)0x0;
  this[0x91] = (CSVInput)0x0;
  this[0x92] = (CSVInput)0x0;
  return this;
}
