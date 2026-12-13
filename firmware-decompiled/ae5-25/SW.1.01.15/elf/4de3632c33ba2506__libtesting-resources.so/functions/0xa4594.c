// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：FormatCompilerIndependentFileLocation[abi:cxx11]
// 地址：0xa4594
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FormatCompilerIndependentFileLocation[abi:cxx11](char const*, int) */

string * __thiscall
testing::internal::FormatCompilerIndependentFileLocation_abi_cxx11_
          (internal *this,char *param_1,int param_2)

{
  char *pcVar1;
  int local_6c;
  char *local_68;
  internal *local_64;
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  internal aiStack_28 [28];

  if (param_1 == (char *)0x0) {
    pcVar1 = "unknown file";
  }
  else {
    pcVar1 = param_1;
  }
  local_6c = param_2;
  local_68 = param_1;
  local_64 = this;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_5c,pcVar1,aaStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  if (local_6c < 0) {
    std::__cxx11::string::string((string *)local_64,asStack_5c);
  }
  else {
    std::operator+(asStack_40,(char *)asStack_5c);
    StreamableToString<int>(aiStack_28,&local_6c);
    std::operator+((string *)local_64,asStack_40);
    std::__cxx11::string::~string((string *)aiStack_28);
    std::__cxx11::string::~string(asStack_40);
  }
  std::__cxx11::string::~string(asStack_5c);
  return (string *)local_64;
}
