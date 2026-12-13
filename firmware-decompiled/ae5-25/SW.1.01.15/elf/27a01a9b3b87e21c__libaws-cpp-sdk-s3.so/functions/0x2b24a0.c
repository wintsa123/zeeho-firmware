// 功能：析构 S3ExpressSigner 对象。
// 名称：~S3ExpressSigner
// 地址：0x2b24a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::~S3ExpressSigner() */

S3ExpressSigner * __thiscall Aws::S3::S3ExpressSigner::~S3ExpressSigner(S3ExpressSigner *this)

{
  ~S3ExpressSigner(this);
  operator_delete(this);
  return this;
}
