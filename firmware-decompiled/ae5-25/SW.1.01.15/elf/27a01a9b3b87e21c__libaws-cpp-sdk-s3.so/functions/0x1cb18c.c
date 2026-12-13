// 功能：构造 AbortMultipartUploadResult 对象。
// 名称：AbortMultipartUploadResult
// 地址：0x1cb18c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AbortMultipartUploadResult::AbortMultipartUploadResult() */

AbortMultipartUploadResult * __thiscall
Aws::S3::Model::AbortMultipartUploadResult::AbortMultipartUploadResult
          (AbortMultipartUploadResult *this)

{
  *(undefined4 *)this = 0;
  std::__cxx11::string::string((string *)(this + 4));
  return this;
}
