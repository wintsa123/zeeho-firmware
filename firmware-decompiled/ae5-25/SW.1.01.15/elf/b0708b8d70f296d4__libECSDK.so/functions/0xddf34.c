// 功能：通过过程链接表转发对 std::use_facet 的调用。
// 名称：use_facet<std::numpunct<wchar_t>>
// 地址：0xddf34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

numpunct * std::use_facet<std::numpunct<wchar_t>>(locale *param_1)

{
  numpunct *pnVar1;

  pnVar1 = use_facet<std::numpunct<wchar_t>>(param_1);
  return pnVar1;
}
