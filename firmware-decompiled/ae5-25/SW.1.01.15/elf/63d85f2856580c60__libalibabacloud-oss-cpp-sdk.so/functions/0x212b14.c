// 功能：构造 DownloadObjectRequest 对象。
// 名称：DownloadObjectRequest
// 地址：0x212b14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

DownloadObjectRequest * __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::DownloadObjectRequest
          (DownloadObjectRequest *this,string *param_1,string *param_2,string *param_3)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  DownloadObjectRequest(this,param_1,param_2,param_3,asStack_24,0x800000,3);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
