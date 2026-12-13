// 功能：析构 JSONOutput 对象。
// 名称：~JSONOutput
// 地址：0x2b5532
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::JSONOutput::~JSONOutput() */

JSONOutput * __thiscall Aws::S3::Model::JSONOutput::~JSONOutput(JSONOutput *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
