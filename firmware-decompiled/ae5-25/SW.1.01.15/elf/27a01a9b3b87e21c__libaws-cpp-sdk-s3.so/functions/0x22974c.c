// 功能：析构 S3Client 对象。
// 名称：~S3Client
// 地址：0x22974c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to Aws::S3::S3Client::~S3Client() */

void __thiscall Aws::S3::S3Client::~S3Client(S3Client *this)

{
  ~S3Client(this + -0xa0);
  return;
}
