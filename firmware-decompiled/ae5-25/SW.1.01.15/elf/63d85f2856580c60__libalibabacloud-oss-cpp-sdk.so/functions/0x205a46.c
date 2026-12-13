// 功能：ObjectMetaData：检查是否具有 UserHeader。
// 名称：hasUserHeader
// 地址：0x205a46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::hasUserHeader(std::__cxx11::string const&) const */

undefined4 __thiscall
AlibabaCloud::OSS::ObjectMetaData::hasUserHeader(ObjectMetaData *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::
             map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)this,param_1);
  local_c = std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::end((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                   *)this);
  uVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_10,(_Rb_tree_const_iterator *)&local_c);
  return uVar1;
}
