// 功能：通过过程链接表转发对 std::use_facet 的调用。
// 名称：use_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
// 地址：0x41c982b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

num_put * std::
          use_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                    (locale *param_1)

{
  num_put *pnVar1;

  pnVar1 = use_facet<std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>>
                     (param_1);
  return pnVar1;
}
