// 功能：析构 AmazonStreamingWebServiceRequest 对象。
// 名称：~AmazonStreamingWebServiceRequest
// 地址：0x314544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonStreamingWebServiceRequest::~AmazonStreamingWebServiceRequest() */

AmazonStreamingWebServiceRequest * __thiscall
Aws::AmazonStreamingWebServiceRequest::~AmazonStreamingWebServiceRequest
          (AmazonStreamingWebServiceRequest *this)

{
  ~AmazonStreamingWebServiceRequest(this);
  operator_delete(this);
  return this;
}
