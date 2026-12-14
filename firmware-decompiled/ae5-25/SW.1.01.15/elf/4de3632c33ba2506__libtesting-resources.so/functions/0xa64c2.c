// 功能：拷贝构造套件记录对象（复制名称字符串与 CodeLocation）。
// 名称：FUN_000a64c2
// 地址：0xa64c2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * FUN_000a64c2(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  testing::internal::CodeLocation::CodeLocation
            ((CodeLocation *)(param_1 + 0x18),(CodeLocation *)(param_2 + 0x18));
  return param_1;
}
