// 功能：通过过程链接表转发对 std::use_facet 的调用。
// 名称：use_facet<std::ctype<char>const>
// 地址：0x164d1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ctype * std::use_facet<std::ctype<char>const>(locale *param_1)

{
  ctype *pcVar1;

  pcVar1 = use_facet<std::ctype<char>const>(param_1);
  return pcVar1;
}
