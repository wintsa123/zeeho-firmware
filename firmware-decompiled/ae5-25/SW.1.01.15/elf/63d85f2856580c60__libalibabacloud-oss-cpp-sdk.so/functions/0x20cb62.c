// 功能：功能未能确认；可见对 map、allocator 的调用。
// 名称：specialParameters[abi:cxx11]
// 地址：0x20cb62
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::specialParameters[abi:cxx11]() const
    */

map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* AlibabaCloud::OSS::SetBucketInventoryConfigurationRequest::specialParameters_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  string *psVar1;
  string *psVar2;
  int in_r1;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"inventory",aaStack_30);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_48);
  std::__cxx11::string::operator=(psVar1,"");
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"inventoryId",aaStack_14);
  psVar1 = (string *)
           std::
           map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](in_r0,asStack_2c);
  psVar2 = (string *)InventoryConfiguration::Id_abi_cxx11_((InventoryConfiguration *)(in_r1 + 0x74))
  ;
  std::__cxx11::string::operator=(psVar1,psVar2);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return in_r0;
}
