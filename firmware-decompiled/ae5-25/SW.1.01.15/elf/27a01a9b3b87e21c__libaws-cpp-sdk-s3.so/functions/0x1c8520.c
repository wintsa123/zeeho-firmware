// 功能：实现 SetDisableMultiRegionAccessPoints：清理、释放相关资源或注销对象；调用 Aws::S3::Endpoint::S3ClientContextParameters::SetDisableMultiRegionAccessPoints、allocator、std::__cxx11::string::string、Aws::Endpoint::ClientContextParameters::SetBooleanParameter、std::__cxx11::string::~…
// 名称：SetDisableMultiRegionAccessPoints
// 地址：0x1c8520
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3ClientContextParameters::SetDisableMultiRegionAccessPoints(bool) */

void __thiscall
Aws::S3::Endpoint::S3ClientContextParameters::SetDisableMultiRegionAccessPoints
          (S3ClientContextParameters *this,bool param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"DisableMultiRegionAccessPoints",aaStack_14);
  Aws::Endpoint::ClientContextParameters::SetBooleanParameter(this,asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
