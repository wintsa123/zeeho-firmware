// 功能：ObjectMetaData：设置 ContentDisposition。
// 名称：setContentDisposition
// 地址：0x205760
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectMetaData::setContentDisposition(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ObjectMetaData::setContentDisposition(ObjectMetaData *this,string *param_1)

{
  char *pcVar1;
  string *this_00;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  pcVar1 = Http::CONTENT_DISPOSITION;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
  this_00 = (string *)
            std::
            map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          *)(this + 0x18),asStack_2c);
  std::__cxx11::string::operator=(this_00,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
