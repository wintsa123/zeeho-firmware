// 功能：功能未能确认；可见对 map、allocator 的调用。
// 名称：specialParameters[abi:cxx11]
// 地址：0x1e03de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketInventoryConfigurationRequest::specialParameters[abi:cxx11]()
   const */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::DeleteBucketInventoryConfigurationRequest::specialParameters_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar1;
  int in_r1;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"inventory",aaStack_28);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_40);
  std::__cxx11::string::operator=(psVar1,"");
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"inventoryId",aaStack_c);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_24);
  std::__cxx11::string::operator=(psVar1,(string *)(in_r1 + 0x74));
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return in_r0;
}
