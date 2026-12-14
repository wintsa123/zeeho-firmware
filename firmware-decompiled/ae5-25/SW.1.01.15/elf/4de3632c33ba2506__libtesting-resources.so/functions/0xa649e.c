// 功能：析构套件记录对象的 CodeLocation 与名称成员并返回原地对象。
// 名称：FUN_000a649e
// 地址：0xa649e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000a649e(string *param_1)

{
  testing::internal::CodeLocation::~CodeLocation((CodeLocation *)(param_1 + 0x18));
  std::__cxx11::string::~string(param_1);
  return param_1;
}
