// 功能：DeleteObjectsRequest：设置 KeyList。
// 名称：setKeyList
// 地址：0x1e49c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsRequest::setKeyList(std::__cxx11::list<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > const&) */

void __thiscall
AlibabaCloud::OSS::DeleteObjectsRequest::setKeyList(DeleteObjectsRequest *this,list *param_1)

{
  std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
            ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x90),
             param_1);
  return;
}
