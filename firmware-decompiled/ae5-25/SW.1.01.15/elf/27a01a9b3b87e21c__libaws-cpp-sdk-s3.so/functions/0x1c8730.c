// 功能：实现 SetDisableS3ExpressSessionAuth：清理、释放相关资源或注销对象；调用 Aws::S3::Endpoint::S3ClientContextParameters::SetDisableS3ExpressSessionAuth、allocator、std::__cxx11::string::string、Aws::Endpoint::ClientContextParameters::SetBooleanParameter、std::__cxx11::string::~string…
// 名称：SetDisableS3ExpressSessionAuth
// 地址：0x1c8730
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3ClientContextParameters::SetDisableS3ExpressSessionAuth(bool) */

void __thiscall
Aws::S3::Endpoint::S3ClientContextParameters::SetDisableS3ExpressSessionAuth
          (S3ClientContextParameters *this,bool param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"DisableS3ExpressSessionAuth",aaStack_14);
  Aws::Endpoint::ClientContextParameters::SetBooleanParameter(this,asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
