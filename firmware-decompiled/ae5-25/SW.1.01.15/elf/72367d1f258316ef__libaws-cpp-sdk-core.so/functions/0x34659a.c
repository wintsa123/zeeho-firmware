// 功能：Document::WithString(const string&, const string&)：把键取 c_str 后转调 char* 键的 WithString 重载。
// 名称：WithString
// 地址：0x34659a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithString(std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 Aws::Utils::Document::WithString(string *param_1,string *param_2)

{
  string *psVar1;
  undefined4 uVar2;

  psVar1 = (string *)std::__cxx11::string::c_str();
  uVar2 = WithString((char *)param_1,psVar1);
  return uVar2;
}
