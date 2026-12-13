// 功能：析构 SelectParameters 对象。
// 名称：~SelectParameters
// 地址：0x2b6368
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectParameters::~SelectParameters() */

SelectParameters * __thiscall
Aws::S3::Model::SelectParameters::~SelectParameters(SelectParameters *this)

{
  OutputSerialization::~OutputSerialization((OutputSerialization *)(this + 0xd4));
  std::__cxx11::string::~string((string *)(this + 0xb8));
  InputSerialization::~InputSerialization((InputSerialization *)this);
  return this;
}
