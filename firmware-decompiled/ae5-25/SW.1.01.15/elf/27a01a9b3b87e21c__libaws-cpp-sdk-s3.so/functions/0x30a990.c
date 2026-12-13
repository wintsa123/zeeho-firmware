// 功能：析构 GetObjectTorrentRequest 对象。
// 名称：~GetObjectTorrentRequest
// 地址：0x30a990
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectTorrentRequest::~GetObjectTorrentRequest() */

GetObjectTorrentRequest * __thiscall
Aws::S3::Model::GetObjectTorrentRequest::~GetObjectTorrentRequest(GetObjectTorrentRequest *this)

{
  ~GetObjectTorrentRequest(this);
  operator_delete(this);
  return this;
}
