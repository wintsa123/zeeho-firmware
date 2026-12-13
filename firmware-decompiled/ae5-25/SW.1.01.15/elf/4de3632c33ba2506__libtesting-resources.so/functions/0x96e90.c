// 功能：通过过程链接表转发对 std::move_backward 的调用。
// 名称：move_backward<std::__cxx11::string*,std::__cxx11::string*>
// 地址：0x96e90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

string * std::move_backward<std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = move_backward<std::__cxx11::string*,std::__cxx11::string*>(param_1,param_2,param_3);
  return psVar1;
}
