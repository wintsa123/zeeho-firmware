// 功能：GetObjectRequest：添加 NonmatchingETagConstraint。
// 名称：addNonmatchingETagConstraint
// 地址：0x1f2f0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::addNonmatchingETagConstraint(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectRequest::addNonmatchingETagConstraint
          (GetObjectRequest *this,string *param_1)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xe0),
             param_1);
  return;
}
