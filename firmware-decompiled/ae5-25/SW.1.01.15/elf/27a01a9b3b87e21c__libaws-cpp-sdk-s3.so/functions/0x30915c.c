// 功能：析构 SelectObjectContentRequest 对象。
// 名称：~SelectObjectContentRequest
// 地址：0x30915c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentRequest::~SelectObjectContentRequest() */

SelectObjectContentRequest * __thiscall
Aws::S3::Model::SelectObjectContentRequest::~SelectObjectContentRequest
          (SelectObjectContentRequest *this)

{
  *(undefined ***)this = &PTR__SelectObjectContentRequest_00340e64;
  Aws::Utils::Event::EventStreamDecoder::~EventStreamDecoder((EventStreamDecoder *)(this + 0x398));
  SelectObjectContentHandler::~SelectObjectContentHandler
            ((SelectObjectContentHandler *)(this + 0x2e4));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x2c8));
  std::__cxx11::string::~string((string *)(this + 0x2ac));
  OutputSerialization::~OutputSerialization((OutputSerialization *)(this + 0x1e4));
  InputSerialization::~InputSerialization((InputSerialization *)(this + 0x134));
  std::__cxx11::string::~string((string *)(this + 0x110));
  std::__cxx11::string::~string((string *)(this + 0xf4));
  std::__cxx11::string::~string((string *)(this + 0xd8));
  std::__cxx11::string::~string((string *)(this + 0xbc));
  std::__cxx11::string::~string((string *)(this + 0xa0));
  std::__cxx11::string::~string((string *)(this + 0x84));
  S3Request::~S3Request((S3Request *)this);
  return this;
}
