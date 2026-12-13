// 功能：析构 S3Request 对象。
// 名称：~S3Request
// 地址：0x2b1b20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Request::~S3Request() */

S3Request * __thiscall Aws::S3::S3Request::~S3Request(S3Request *this)

{
  *(undefined **)this = &DAT_00345adc;
  AmazonSerializableWebServiceRequest::~AmazonSerializableWebServiceRequest
            ((AmazonSerializableWebServiceRequest *)this);
  return this;
}
