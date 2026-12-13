// 功能：通过过程链接表转发对 std::use_facet 的调用。
// 名称：use_facet<std::__timepunct<wchar_t>>
// 地址：0x41c982f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__timepunct * std::use_facet<std::__timepunct<wchar_t>>(locale *param_1)

{
  __timepunct *p_Var1;

  p_Var1 = use_facet<std::__timepunct<wchar_t>>(param_1);
  return p_Var1;
}
