// 功能：功能未能确认；可见对 std::__cxx11::string::find、std::__cxx11::string::length 的调用。
// 名称：ExtractAndSetPath
// 地址：0x3248e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::ExtractAndSetPath(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::ExtractAndSetPath(URI *this,string *param_1)

{
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int local_14;
  int local_10;
  int local_c;

  local_c = std::__cxx11::string::find((char *)param_1,SEPARATOR);
  if (local_c == -1) {
    local_c = 0;
  }
  else {
    local_c = local_c + 3;
  }
  local_10 = std::__cxx11::string::find((char)param_1,0x3f);
  if (local_10 == -1) {
    local_10 = std::__cxx11::string::length();
  }
  std::__cxx11::string::substr((uint)asStack_60,(uint)param_1);
  local_14 = std::__cxx11::string::find((char)asStack_60,0x2f);
  if (local_14 == -1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_30,"/",aaStack_18);
    SetPath(this,asStack_30);
    std::__cxx11::string::~string(asStack_30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  else {
    std::__cxx11::string::substr((uint)asStack_48,(uint)asStack_60);
    SetPath(this,asStack_48);
    std::__cxx11::string::~string(asStack_48);
  }
  std::__cxx11::string::~string(asStack_60);
  return;
}
