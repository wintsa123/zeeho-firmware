// 功能：析构 HeadObjectRequest 对象。
// 名称：~HeadObjectRequest
// 地址：0x319a0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadObjectRequest::~HeadObjectRequest() */

HeadObjectRequest * __thiscall
Aws::S3::Model::HeadObjectRequest::~HeadObjectRequest(HeadObjectRequest *this)

{
  ~HeadObjectRequest(this);
  operator_delete(this);
  return this;
}
