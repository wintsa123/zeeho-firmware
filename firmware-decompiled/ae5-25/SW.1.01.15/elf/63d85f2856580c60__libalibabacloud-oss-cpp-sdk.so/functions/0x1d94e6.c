// 功能：析构 HttpMessage 对象。
// 名称：~HttpMessage
// 地址：0x1d94e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::~HttpMessage() */

HttpMessage * __thiscall AlibabaCloud::OSS::HttpMessage::~HttpMessage(HttpMessage *this)

{
  *(undefined ***)this = &PTR__HttpMessage_00273780;
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(this + 0x1c));
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 4));
  return this;
}
