// 功能：析构 RestoreRequest 对象。
// 名称：~RestoreRequest
// 地址：0x2b63b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreRequest::~RestoreRequest() */

RestoreRequest * __thiscall Aws::S3::Model::RestoreRequest::~RestoreRequest(RestoreRequest *this)

{
  OutputLocation::~OutputLocation((OutputLocation *)(this + 0x1b8));
  SelectParameters::~SelectParameters((SelectParameters *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x24));
  return this;
}
