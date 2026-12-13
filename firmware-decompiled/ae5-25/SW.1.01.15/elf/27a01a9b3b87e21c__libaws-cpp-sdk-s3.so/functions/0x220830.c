// 功能：构造 SseKmsEncryptedObjects 对象。
// 名称：SseKmsEncryptedObjects
// 地址：0x220830
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SseKmsEncryptedObjects::SseKmsEncryptedObjects() */

SseKmsEncryptedObjects * __thiscall
Aws::S3::Model::SseKmsEncryptedObjects::SseKmsEncryptedObjects(SseKmsEncryptedObjects *this)

{
  *(undefined4 *)this = 0;
  this[4] = (SseKmsEncryptedObjects)0x0;
  return this;
}
