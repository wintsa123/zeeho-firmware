// 功能：析构 AWSError 对象。
// 名称：~AWSError
// 地址：0x35258
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError() */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError(AWSError<Aws::Client::CoreErrors> *this)

{
  Aws::Utils::Json::JsonValue::~JsonValue((JsonValue *)(this + 0x88));
  Aws::Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)(this + 0x84));
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~_Rb_tree((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(this + 100));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
