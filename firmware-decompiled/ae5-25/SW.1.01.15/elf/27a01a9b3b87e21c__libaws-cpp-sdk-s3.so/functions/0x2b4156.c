// 功能：析构 RedirectAllRequestsTo 对象。
// 名称：~RedirectAllRequestsTo
// 地址：0x2b4156
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RedirectAllRequestsTo::~RedirectAllRequestsTo() */

RedirectAllRequestsTo * __thiscall
Aws::S3::Model::RedirectAllRequestsTo::~RedirectAllRequestsTo(RedirectAllRequestsTo *this)

{
  std::__cxx11::string::~string((string *)this);
  return this;
}
