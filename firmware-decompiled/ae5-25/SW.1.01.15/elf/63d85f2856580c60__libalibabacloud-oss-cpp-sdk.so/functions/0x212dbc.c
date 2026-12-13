// 功能：DownloadObjectRequest：设置 NonmatchingETagConstraints。
// 名称：setNonmatchingETagConstraints
// 地址：0x212dbc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::setNonmatchingETagConstraints(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

void __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::setNonmatchingETagConstraints
          (DownloadObjectRequest *this,vector *param_1)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x14c),
             param_1);
  return;
}
