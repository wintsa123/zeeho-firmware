// 功能：Document::WithBool(const string&, bool)：键转 c_str 后委托 char* 键版本写入布尔值。
// 名称：WithBool
// 地址：0x346632
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::WithBool(std::__cxx11::string const&, bool) */

undefined4 __thiscall Aws::Utils::Document::WithBool(Document *this,string *param_1,bool param_2)

{
  char *pcVar1;
  undefined4 uVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  uVar2 = WithBool(this,pcVar1,param_2);
  return uVar2;
}
