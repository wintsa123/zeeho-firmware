// 功能：原样返回传入的 this。
// 名称：GetResult
// 地址：0x2bc9a6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<Aws::S3::Model::CreateSessionResult, Aws::S3::S3Error>::GetResult() */

Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error> * __thiscall
Aws::Utils::Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error>::GetResult
          (Outcome<Aws::S3::Model::CreateSessionResult,Aws::S3::S3Error> *this)

{
  return this;
}
