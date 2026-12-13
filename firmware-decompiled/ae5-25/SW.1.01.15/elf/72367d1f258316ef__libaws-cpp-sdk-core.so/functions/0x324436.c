// 功能：功能未能确认；可见对 std::__cxx11::string::find、SetScheme 的调用。
// 名称：ExtractAndSetScheme
// 地址：0x324436
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::ExtractAndSetScheme(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::ExtractAndSetScheme(URI *this,string *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  string asStack_24 [24];
  int local_c;

  local_c = std::__cxx11::string::find((char *)param_1,SEPARATOR);
  if (local_c == -1) {
    SetScheme(this,0);
  }
  else {
    std::__cxx11::string::substr((uint)asStack_24,(uint)param_1);
    pcVar1 = (char *)std::__cxx11::string::c_str();
    uVar2 = SchemeMapper::FromString(pcVar1);
    SetScheme(this,uVar2);
    std::__cxx11::string::~string(asStack_24);
  }
  return;
}
