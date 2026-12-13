// 功能：GetObjectRequest：设置 NonmatchingETagConstraints。
// 名称：setNonmatchingETagConstraints
// 地址：0x1f2eee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::setNonmatchingETagConstraints(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectRequest::setNonmatchingETagConstraints
          (GetObjectRequest *this,vector *param_1)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xe0),
             param_1);
  return;
}
