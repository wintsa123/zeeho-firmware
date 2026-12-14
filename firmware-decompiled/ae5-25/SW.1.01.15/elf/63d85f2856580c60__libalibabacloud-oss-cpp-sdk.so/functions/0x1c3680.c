// 功能：内部函数：作为内部辅助例程执行数据处理；调用 clear、allocator、std::__cxx11::string::string、insert、std::__cxx11::string::~string，使用字符串 "indentation"。
// 名称：FUN_001c3680
// 地址：0x1c3680
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c3680(set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                  *param_1)

{
  string asStack_e0 [8];
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  string asStack_bc [8];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [8];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [8];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [8];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [8];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  clear(param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d8,"indentation",aaStack_c0);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_e0);
  std::__cxx11::string::~string(asStack_d8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b4,"commentStyle",aaStack_9c);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_bc);
  std::__cxx11::string::~string(asStack_b4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_90,"enableYAMLCompatibility",aaStack_78);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_98);
  std::__cxx11::string::~string(asStack_90);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_6c,"dropNullPlaceholders",aaStack_54);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_74);
  std::__cxx11::string::~string(asStack_6c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"useSpecialFloats",aaStack_30);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_50);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"precision",aaStack_c);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_2c);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return;
}
