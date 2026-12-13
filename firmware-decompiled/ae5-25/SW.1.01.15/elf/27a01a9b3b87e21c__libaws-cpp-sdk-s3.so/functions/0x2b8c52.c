// 功能：析构 GetObjectResult 对象。
// 名称：~GetObjectResult
// 地址：0x2b8c52
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectResult::~GetObjectResult() */

GetObjectResult * __thiscall
Aws::S3::Model::GetObjectResult::~GetObjectResult(GetObjectResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x264));
  std::__cxx11::string::~string((string *)(this + 0x24c));
  std::__cxx11::string::~string((string *)(this + 0x204));
  std::__cxx11::string::~string((string *)(this + 0x1ec));
  std::__cxx11::string::~string((string *)(this + 0x1d4));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1bc));
  std::__cxx11::string::~string((string *)(this + 0x1a0));
  std::__cxx11::string::~string((string *)(this + 0x174));
  std::__cxx11::string::~string((string *)(this + 0x15c));
  std::__cxx11::string::~string((string *)(this + 0x144));
  std::__cxx11::string::~string((string *)(this + 300));
  std::__cxx11::string::~string((string *)(this + 0x114));
  std::__cxx11::string::~string((string *)(this + 0xfc));
  std::__cxx11::string::~string((string *)(this + 0xe4));
  std::__cxx11::string::~string((string *)(this + 200));
  std::__cxx11::string::~string((string *)(this + 0xb0));
  std::__cxx11::string::~string((string *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x68));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 8));
  Aws::Utils::Stream::ResponseStream::~ResponseStream((ResponseStream *)this);
  return this;
}
