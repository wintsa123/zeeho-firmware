// 功能：通过过程链接表转发对 std::use_facet 的调用。
// 名称：use_facet<std::codecvt<wchar_t,char,__mbstate_t>>
// 地址：0x41c98a60
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

codecvt * std::use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(locale *param_1)

{
  codecvt *pcVar1;

  pcVar1 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(param_1);
  return pcVar1;
}
