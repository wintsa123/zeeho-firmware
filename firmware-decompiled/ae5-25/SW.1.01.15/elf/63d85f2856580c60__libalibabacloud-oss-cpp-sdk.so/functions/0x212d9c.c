// 功能：DownloadObjectRequest：设置 MatchingETagConstraints。
// 名称：setMatchingETagConstraints
// 地址：0x212d9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::setMatchingETagConstraints(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

void __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::setMatchingETagConstraints
          (DownloadObjectRequest *this,vector *param_1)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x140),
             param_1);
  return;
}
