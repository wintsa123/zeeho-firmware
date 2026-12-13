// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：SetSymlinkTarget
// 地址：0x1dfca8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSymlinkRequest::SetSymlinkTarget(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CreateSymlinkRequest::SetSymlinkTarget
          (CreateSymlinkRequest *this,string *param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-symlink-target",aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0x90),asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
