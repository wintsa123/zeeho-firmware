// 功能：Document::WithArray(const string&, Array<string> const&)：键转 c_str 后委托 char* 键版本。
// 名称：WithArray
// 地址：0x3468c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithArray(std::__cxx11::string const&,
   Aws::Utils::Array<std::__cxx11::string > const&) */

undefined4 __thiscall Aws::Utils::Document::WithArray(Document *this,string *param_1,Array *param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = WithArray(this,pcVar1,param_2);
  return uVar2;
}
