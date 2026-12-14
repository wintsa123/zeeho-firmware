// 功能：查找 ? 字符，把其后的子串设置为 URI 查询字符串
// 名称：ExtractAndSetQueryString
// 地址：0x3249e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::ExtractAndSetQueryString(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::ExtractAndSetQueryString(URI *this,string *param_1)

{
  string asStack_2c [24];
  int local_14;

  local_14 = std::__cxx11::string::find((char)param_1,0x3f);
  if (local_14 != -1) {
    std::__cxx11::string::substr((uint)asStack_2c,(uint)param_1);
    std::__cxx11::string::operator=((string *)(this + 0x30),asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
  }
  return;
}
