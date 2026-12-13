// 功能：构造 SelectObjectContentRequest 对象。
// 名称：SelectObjectContentRequest
// 地址：0x21e832
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentRequest::SelectObjectContentRequest() */

SelectObjectContentRequest * __thiscall
Aws::S3::Model::SelectObjectContentRequest::SelectObjectContentRequest
          (SelectObjectContentRequest *this)

{
  S3Request::S3Request((S3Request *)this);
  *(undefined ***)this = &PTR__SelectObjectContentRequest_00340e64;
  std::__cxx11::string::string((string *)(this + 0x84));
  this[0x9c] = (SelectObjectContentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xa0));
  this[0xb8] = (SelectObjectContentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xbc));
  this[0xd4] = (SelectObjectContentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xd8));
  this[0xf0] = (SelectObjectContentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0xf4));
  this[0x10c] = (SelectObjectContentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x110));
  this[0x128] = (SelectObjectContentRequest)0x0;
  *(undefined4 *)(this + 300) = 0;
  this[0x130] = (SelectObjectContentRequest)0x0;
  RequestProgress::RequestProgress((RequestProgress *)(this + 0x131));
  this[0x133] = (SelectObjectContentRequest)0x0;
  InputSerialization::InputSerialization((InputSerialization *)(this + 0x134));
  this[0x1e0] = (SelectObjectContentRequest)0x0;
  OutputSerialization::OutputSerialization((OutputSerialization *)(this + 0x1e4));
  this[0x280] = (SelectObjectContentRequest)0x0;
  ScanRange::ScanRange((ScanRange *)(this + 0x288));
  this[0x2a8] = (SelectObjectContentRequest)0x0;
  std::__cxx11::string::string((string *)(this + 0x2ac));
  this[0x2c4] = (SelectObjectContentRequest)0x0;
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x2c8));
  this[0x2e0] = (SelectObjectContentRequest)0x0;
  SelectObjectContentHandler::SelectObjectContentHandler
            ((SelectObjectContentHandler *)(this + 0x2e4));
  Aws::Utils::Event::EventStreamDecoder::EventStreamDecoder
            ((EventStreamDecoder *)(this + 0x398),(EventStreamHandler *)(this + 0x2e4));
  return this;
}
