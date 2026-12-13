// 功能：HttpMessage：设置 Header。
// 名称：setHeader
// 地址：0x1d93de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::setHeader(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void __thiscall
AlibabaCloud::OSS::HttpMessage::setHeader(HttpMessage *this,string *param_1,string *param_2)

{
  string *this_00;

  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)(this + 4),param_1);
  std::__cxx11::string::operator=(this_00,param_2);
  return;
}
