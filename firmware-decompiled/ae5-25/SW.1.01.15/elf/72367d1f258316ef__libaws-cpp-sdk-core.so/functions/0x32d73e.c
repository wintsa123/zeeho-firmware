// 功能：析构 AWSHttpResourceClient 对象。
// 名称：~AWSHttpResourceClient
// 地址：0x32d73e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::AWSHttpResourceClient::~AWSHttpResourceClient() */

AWSHttpResourceClient * __thiscall
Aws::Internal::AWSHttpResourceClient::~AWSHttpResourceClient(AWSHttpResourceClient *this)

{
  *(undefined ***)this = &PTR__AWSHttpResourceClient_0065d354;
  std::unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>::
  ~unique_ptr((unique_ptr<Aws::Client::AWSErrorMarshaller,Aws::Deleter<Aws::Client::AWSErrorMarshaller>>
               *)(this + 0x44));
  std::shared_ptr<Aws::Http::HttpClient>::~shared_ptr
            ((shared_ptr<Aws::Http::HttpClient> *)(this + 0x3c));
  std::shared_ptr<Aws::Client::RetryStrategy>::~shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)(this + 0x34));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  return this;
}
