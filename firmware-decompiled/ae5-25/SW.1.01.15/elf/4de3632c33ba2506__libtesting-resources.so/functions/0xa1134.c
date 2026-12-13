// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::find 的调用。
// 名称：FUN_000a1134
// 地址：0xa1134
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000a1134(string *param_1,uint param_2)

{
  string asStack_40 [24];
  string asStack_28 [24];
  int local_10;
  int local_c;

  std::__cxx11::string::string(param_1);
  local_c = 0;
  while( true ) {
    local_10 = std::__cxx11::string::find((char)param_2,10);
    std::__cxx11::string::operator+=(param_1,"[  DEATH   ] ");
    if (local_10 == -1) break;
    std::__cxx11::string::substr((uint)asStack_28,param_2);
    std::__cxx11::string::operator+=(param_1,asStack_28);
    std::__cxx11::string::~string(asStack_28);
    local_c = local_10 + 1;
  }
  std::__cxx11::string::substr((uint)asStack_40,param_2);
  std::__cxx11::string::operator+=(param_1,asStack_40);
  std::__cxx11::string::~string(asStack_40);
  return param_1;
}
