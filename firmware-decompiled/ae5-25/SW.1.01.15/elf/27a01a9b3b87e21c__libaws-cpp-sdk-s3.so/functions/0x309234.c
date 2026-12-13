// 功能：析构 SelectObjectContentHandler 对象。
// 名称：~SelectObjectContentHandler
// 地址：0x309234
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentHandler::~SelectObjectContentHandler() */

SelectObjectContentHandler * __thiscall
Aws::S3::Model::SelectObjectContentHandler::~SelectObjectContentHandler
          (SelectObjectContentHandler *this)

{
  *(undefined ***)this = &PTR__SelectObjectContentHandler_00340f08;
  std::function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)>::~function
            ((function<void(Aws::Client::AWSError<Aws::S3::S3Errors>const&)> *)(this + 0xa4));
  std::function<void()>::~function((function<void()> *)(this + 0x94));
  std::function<void()>::~function((function<void()> *)(this + 0x84));
  std::function<void(Aws::S3::Model::ProgressEvent_const&)>::~function
            ((function<void(Aws::S3::Model::ProgressEvent_const&)> *)(this + 0x74));
  std::function<void(Aws::S3::Model::StatsEvent_const&)>::~function
            ((function<void(Aws::S3::Model::StatsEvent_const&)> *)(this + 100));
  std::function<void(Aws::S3::Model::RecordsEvent_const&)>::~function
            ((function<void(Aws::S3::Model::RecordsEvent_const&)> *)(this + 0x54));
  std::function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)>::~function
            ((function<void(Aws::S3::Model::SelectObjectContentInitialResponse_const&)> *)
             (this + 0x44));
  Utils::Event::EventStreamHandler::~EventStreamHandler((EventStreamHandler *)this);
  return this;
}
