// 功能：析构 CopyPartResult 对象。
// 名称：~CopyPartResult
// 地址：0x2b6fc4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyPartResult::~CopyPartResult() */

CopyPartResult * __thiscall Aws::S3::Model::CopyPartResult::~CopyPartResult(CopyPartResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x88));
  std::__cxx11::string::~string((string *)(this + 0x6c));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)this);
  return this;
}
