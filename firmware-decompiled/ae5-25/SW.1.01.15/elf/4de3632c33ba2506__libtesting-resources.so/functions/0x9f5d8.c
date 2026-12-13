// 功能：功能未能确认；可见对 Aws::Environment::GetEnv_abi_cxx11_、std::__cxx11::string::c_str 的调用。
// 名称：SaveEnvironmentVariable
// 地址：0x9f5d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Testing::SaveEnvironmentVariable(char const*) */

void Aws::Testing::SaveEnvironmentVariable(char *param_1)

{
  char *local_2c [2];
  char *local_24;
  string asStack_20 [24];

  local_2c[0] = param_1;
  Aws::Environment::GetEnv_abi_cxx11_((char *)asStack_20);
  local_24 = (char *)std::__cxx11::string::c_str();
  std::
  vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
  ::emplace_back<char_const*&,char_const*>
            ((vector<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
              *)&DAT_000ef5f8,local_2c,&local_24);
  std::__cxx11::string::~string(asStack_20);
  return;
}
