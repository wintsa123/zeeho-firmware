// 功能：析构 CSVInput 对象。
// 名称：~CSVInput
// 地址：0x2b48ea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVInput::~CSVInput() */

CSVInput * __thiscall Aws::S3::Model::CSVInput::~CSVInput(CSVInput *this)

{
  std::__cxx11::string::~string((string *)(this + 0x78));
  std::__cxx11::string::~string((string *)(this + 0x5c));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x24));
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
