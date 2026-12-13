// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：GetDisableS3ExpressSessionAuth
// 地址：0x1c8788
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3ClientContextParameters::GetDisableS3ExpressSessionAuth() const */

undefined4 __thiscall
Aws::S3::Endpoint::S3ClientContextParameters::GetDisableS3ExpressSessionAuth
          (S3ClientContextParameters *this)

{
  undefined4 uVar1;
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"DisableS3ExpressSessionAuth",aaStack_14);
  uVar1 = Aws::Endpoint::ClientContextParameters::GetParameter((string *)this);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return uVar1;
}
