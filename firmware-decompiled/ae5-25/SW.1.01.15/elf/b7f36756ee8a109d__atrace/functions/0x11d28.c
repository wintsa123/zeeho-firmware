// 功能：通过过程链接表转发对 std::__cxx11::string::compare 的调用。
// 名称：compare
// 地址：0x11d28
// 组件：atrace
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::compare
               (uint param_1,uint param_2,string *param_3,uint param_4,uint param_5)

{
  compare(param_1,param_2,param_3,param_4,param_5);
  return;
}
