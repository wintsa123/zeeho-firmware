// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FormatFileLocation[abi:cxx11]
// 地址：0xa44b8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FormatFileLocation[abi:cxx11](char const*, int) */

string * __thiscall
testing::internal::FormatFileLocation_abi_cxx11_(internal *this,char *param_1,int param_2)

{
  char *pcVar1;
  int local_84;
  char *local_80;
  internal *local_7c;
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  string asStack_40 [24];
  internal aiStack_28 [28];

  if (param_1 == (char *)0x0) {
    pcVar1 = "unknown file";
  }
  else {
    pcVar1 = param_1;
  }
  local_84 = param_2;
  local_80 = param_1;
  local_7c = this;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_74,pcVar1,aaStack_5c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  if (local_84 < 0) {
    std::operator+((string *)local_7c,(char *)asStack_74);
  }
  else {
    std::operator+(asStack_40,(char *)asStack_74);
    StreamableToString<int>(aiStack_28,&local_84);
    std::operator+(asStack_58,asStack_40);
    std::operator+((string *)local_7c,(char *)asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::__cxx11::string::~string((string *)aiStack_28);
    std::__cxx11::string::~string(asStack_40);
  }
  std::__cxx11::string::~string(asStack_74);
  return (string *)local_7c;
}
