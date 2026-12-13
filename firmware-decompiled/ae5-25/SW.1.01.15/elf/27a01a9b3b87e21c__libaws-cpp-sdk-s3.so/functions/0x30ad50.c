// 功能：析构 GetObjectAttributesRequest 对象。
// 名称：~GetObjectAttributesRequest
// 地址：0x30ad50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesRequest::~GetObjectAttributesRequest() */

GetObjectAttributesRequest * __thiscall
Aws::S3::Model::GetObjectAttributesRequest::~GetObjectAttributesRequest
          (GetObjectAttributesRequest *this)

{
  ~GetObjectAttributesRequest(this);
  operator_delete(this);
  return this;
}
