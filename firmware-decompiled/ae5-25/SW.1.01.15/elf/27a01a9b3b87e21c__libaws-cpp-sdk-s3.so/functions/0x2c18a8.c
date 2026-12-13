// 功能：析构 ClientWithAsyncTemplateMethods 对象。
// 名称：~ClientWithAsyncTemplateMethods
// 地址：0x2c18a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::~ClientWithAsyncTemplateMethods()
    */

ClientWithAsyncTemplateMethods<Aws::S3::S3Client> * __thiscall
Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::~ClientWithAsyncTemplateMethods
          (ClientWithAsyncTemplateMethods<Aws::S3::S3Client> *this)

{
  ~ClientWithAsyncTemplateMethods(this);
  operator_delete(this);
  return this;
}
