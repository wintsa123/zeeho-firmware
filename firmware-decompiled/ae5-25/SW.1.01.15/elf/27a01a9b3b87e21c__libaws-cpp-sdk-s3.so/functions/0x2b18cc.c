// 功能：析构 AmazonWebServiceRequest 对象。
// 名称：~AmazonWebServiceRequest
// 地址：0x2b18cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::~AmazonWebServiceRequest() */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::~AmazonWebServiceRequest(AmazonWebServiceRequest *this)

{
  ~AmazonWebServiceRequest(this);
  operator_delete(this);
  return this;
}
