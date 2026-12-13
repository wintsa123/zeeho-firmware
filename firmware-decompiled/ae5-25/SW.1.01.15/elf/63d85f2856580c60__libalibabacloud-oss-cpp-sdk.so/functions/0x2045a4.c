// 功能：ObjectCallbackVariableBuilder：添加 CallbackVariable。
// 名称：addCallbackVariable
// 地址：0x2045a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectCallbackVariableBuilder::addCallbackVariable(std::__cxx11::string
   const&, std::__cxx11::string const&) */

bool __thiscall
AlibabaCloud::OSS::ObjectCallbackVariableBuilder::addCallbackVariable
          (ObjectCallbackVariableBuilder *this,string *param_1,string *param_2)

{
  int iVar1;
  string *this_00;

  iVar1 = std::__cxx11::string::compare((uint)param_1,0,(char *)0x2,0x25938c);
  if (iVar1 == 0) {
    this_00 = (string *)
              std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                            *)this,param_1);
    std::__cxx11::string::operator=(this_00,param_2);
  }
  return iVar1 == 0;
}
