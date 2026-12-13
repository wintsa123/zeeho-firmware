// 功能：功能未能确认；可见对 __aeabi_ldivmod、testing::internal::String::FormatIntWidth2_abi_cxx11_ 的调用。
// 名称：FUN_000b0f3c
// 地址：0xb0f3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000b0f3c(string *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  allocator aaStack_190 [4];
  string asStack_18c [24];
  string asStack_174 [24];
  string asStack_15c [24];
  string asStack_144 [24];
  string asStack_12c [24];
  string asStack_114 [24];
  string asStack_fc [24];
  string asStack_e4 [24];
  string asStack_cc [24];
  string asStack_b4 [24];
  internal aiStack_9c [24];
  int local_84;
  String aSStack_80 [24];
  String aSStack_68 [24];
  String aSStack_50 [24];
  String aSStack_38 [24];
  String aSStack_20 [24];

  uVar2 = __aeabi_ldivmod(param_3,param_4,1000,0);
  cVar1 = FUN_000ae278(uVar2,&local_1bc);
  if (cVar1 == '\x01') {
    local_84 = local_1a8 + 0x76c;
    testing::internal::StreamableToString<int>(aiStack_9c,&local_84);
    std::operator+(asStack_b4,(char *)aiStack_9c);
    testing::internal::String::FormatIntWidth2_abi_cxx11_(aSStack_80,local_1ac + 1);
    std::operator+(asStack_cc,asStack_b4);
    std::operator+(asStack_e4,(char *)asStack_cc);
    testing::internal::String::FormatIntWidth2_abi_cxx11_(aSStack_68,local_1b0);
    std::operator+(asStack_fc,asStack_e4);
    std::operator+(asStack_114,(char *)asStack_fc);
    testing::internal::String::FormatIntWidth2_abi_cxx11_(aSStack_50,local_1b4);
    std::operator+(asStack_12c,asStack_114);
    std::operator+(asStack_144,(char *)asStack_12c);
    testing::internal::String::FormatIntWidth2_abi_cxx11_(aSStack_38,local_1b8);
    std::operator+(asStack_15c,asStack_144);
    std::operator+(asStack_174,(char *)asStack_15c);
    testing::internal::String::FormatIntWidth2_abi_cxx11_(aSStack_20,local_1bc);
    std::operator+(asStack_18c,asStack_174);
    std::operator+(param_1,(char *)asStack_18c);
    std::__cxx11::string::~string(asStack_18c);
    std::__cxx11::string::~string((string *)aSStack_20);
    std::__cxx11::string::~string(asStack_174);
    std::__cxx11::string::~string(asStack_15c);
    std::__cxx11::string::~string((string *)aSStack_38);
    std::__cxx11::string::~string(asStack_144);
    std::__cxx11::string::~string(asStack_12c);
    std::__cxx11::string::~string((string *)aSStack_50);
    std::__cxx11::string::~string(asStack_114);
    std::__cxx11::string::~string(asStack_fc);
    std::__cxx11::string::~string((string *)aSStack_68);
    std::__cxx11::string::~string(asStack_e4);
    std::__cxx11::string::~string(asStack_cc);
    std::__cxx11::string::~string((string *)aSStack_80);
    std::__cxx11::string::~string(asStack_b4);
    std::__cxx11::string::~string((string *)aiStack_9c);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_190);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
  }
  return param_1;
}
