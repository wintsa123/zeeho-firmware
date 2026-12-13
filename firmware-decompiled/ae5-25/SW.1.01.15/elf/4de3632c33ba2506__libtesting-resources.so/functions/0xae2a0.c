// 功能：功能未能确认；可见对 __aeabi_ldivmod、String::FormatIntWidth2_abi_cxx11_ 的调用。
// 名称：FormatEpochTimeInMillisAsIso8601[abi:cxx11]
// 地址：0xae2a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FormatEpochTimeInMillisAsIso8601[abi:cxx11](long long) */

string * testing::internal::FormatEpochTimeInMillisAsIso8601_abi_cxx11_(longlong param_1)

{
  char cVar1;
  string *this;
  undefined4 uVar2;
  undefined4 in_r2;
  int extraout_r2;
  undefined4 in_r3;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  allocator aaStack_1c0 [4];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  string asStack_18c [24];
  string asStack_174 [24];
  string asStack_15c [24];
  string asStack_144 [24];
  string asStack_12c [24];
  string asStack_114 [24];
  string asStack_fc [24];
  string asStack_e4 [24];
  string asStack_cc [24];
  internal aiStack_b4 [24];
  int local_9c;
  String aSStack_98 [24];
  String aSStack_80 [24];
  String aSStack_68 [24];
  String aSStack_50 [24];
  String aSStack_38 [24];
  String aSStack_20 [24];

  this = (string *)param_1;
  uVar2 = __aeabi_ldivmod(in_r2,in_r3,1000,0);
  cVar1 = FUN_000ae278(uVar2,&local_1ec);
  if (cVar1 == '\x01') {
    local_9c = local_1d8 + 0x76c;
    StreamableToString<int>(aiStack_b4,&local_9c);
    std::operator+(asStack_cc,(char *)aiStack_b4);
    String::FormatIntWidth2_abi_cxx11_(aSStack_98,local_1dc + 1);
    std::operator+(asStack_e4,asStack_cc);
    std::operator+(asStack_fc,(char *)asStack_e4);
    String::FormatIntWidth2_abi_cxx11_(aSStack_80,local_1e0);
    std::operator+(asStack_114,asStack_fc);
    std::operator+(asStack_12c,(char *)asStack_114);
    String::FormatIntWidth2_abi_cxx11_(aSStack_68,local_1e4);
    std::operator+(asStack_144,asStack_12c);
    std::operator+(asStack_15c,(char *)asStack_144);
    String::FormatIntWidth2_abi_cxx11_(aSStack_50,local_1e8);
    std::operator+(asStack_174,asStack_15c);
    std::operator+(asStack_18c,(char *)asStack_174);
    String::FormatIntWidth2_abi_cxx11_(aSStack_38,local_1ec);
    std::operator+(asStack_1a4,asStack_18c);
    std::operator+(asStack_1bc,(char *)asStack_1a4);
    __aeabi_ldivmod(in_r2,in_r3,1000,0);
    String::FormatIntWidthN_abi_cxx11_(aSStack_20,extraout_r2,3);
    std::operator+(this,asStack_1bc);
    std::__cxx11::string::~string((string *)aSStack_20);
    std::__cxx11::string::~string(asStack_1bc);
    std::__cxx11::string::~string(asStack_1a4);
    std::__cxx11::string::~string((string *)aSStack_38);
    std::__cxx11::string::~string(asStack_18c);
    std::__cxx11::string::~string(asStack_174);
    std::__cxx11::string::~string((string *)aSStack_50);
    std::__cxx11::string::~string(asStack_15c);
    std::__cxx11::string::~string(asStack_144);
    std::__cxx11::string::~string((string *)aSStack_68);
    std::__cxx11::string::~string(asStack_12c);
    std::__cxx11::string::~string(asStack_114);
    std::__cxx11::string::~string((string *)aSStack_80);
    std::__cxx11::string::~string(asStack_fc);
    std::__cxx11::string::~string(asStack_e4);
    std::__cxx11::string::~string((string *)aSStack_98);
    std::__cxx11::string::~string(asStack_cc);
    std::__cxx11::string::~string((string *)aiStack_b4);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(this,"",aaStack_1c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c0);
  }
  return this;
}
