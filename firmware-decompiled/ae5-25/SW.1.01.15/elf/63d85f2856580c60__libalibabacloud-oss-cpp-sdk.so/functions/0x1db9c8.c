// 功能：实现 specialParameters[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::AppendObjectRequest::specialParameters_abi_cxx11_、map、allocator、std::__cxx11::string::string、std::__cxx11::string::~string，使用字符串 "append"，返回处理结果。
// 名称：specialParameters[abi:cxx11]
// 地址：0x1db9c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectRequest::specialParameters[abi:cxx11]() const */

AppendObjectRequest * __thiscall
AlibabaCloud::OSS::AppendObjectRequest::specialParameters_abi_cxx11_(AppendObjectRequest *this)

{
  string *psVar1;
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)this);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"append",aaStack_48);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)this,asStack_60);
  std::__cxx11::string::operator=(psVar1,"");
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,"position",aaStack_2c);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[]((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)this,asStack_44);
  std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
  std::__cxx11::string::operator=(psVar1,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  return this;
}
