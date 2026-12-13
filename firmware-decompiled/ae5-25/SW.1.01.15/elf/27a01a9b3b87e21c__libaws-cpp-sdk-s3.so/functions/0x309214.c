// 功能：析构 SelectObjectContentRequest 对象。
// 名称：~SelectObjectContentRequest
// 地址：0x309214
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentRequest::~SelectObjectContentRequest() */

SelectObjectContentRequest * __thiscall
Aws::S3::Model::SelectObjectContentRequest::~SelectObjectContentRequest
          (SelectObjectContentRequest *this)

{
  ~SelectObjectContentRequest(this);
  operator_delete(this);
  return this;
}
