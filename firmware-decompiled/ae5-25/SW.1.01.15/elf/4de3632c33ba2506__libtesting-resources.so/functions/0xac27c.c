// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_000ac27c
// 地址：0xac27c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000ac27c(string *param_1,int param_2)

{
  int local_40;
  string *local_3c;
  string asStack_38 [24];
  internal aiStack_20 [24];

  local_40 = param_2;
  local_3c = param_1;
  testing::internal::StreamableToString<int>(aiStack_20,&local_40);
  std::operator+(asStack_38,(char *)aiStack_20);
  std::operator+(local_3c,(char *)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::__cxx11::string::~string((string *)aiStack_20);
  return local_3c;
}
