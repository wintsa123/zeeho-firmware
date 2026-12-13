// 功能：析构 AWSError 对象。
// 名称：~AWSError
// 地址：0x2b0a7a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError() */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(AWSError<Aws::Client::CoreErrors> *this)

{
  Aws::Utils::Json::JsonValue::~JsonValue((JsonValue *)(this + 0x88));
  Aws::Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)(this + 0x84));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 100));
  std::__cxx11::string::~string((string *)(this + 0x4c));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
