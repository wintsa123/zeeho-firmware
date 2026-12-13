// 功能：功能未能确认；可见对 locale::facet::_S_get_c_locale 的调用。
// 名称：classic_table
// 地址：0x41cc38dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype<char>::classic_table() */

undefined4 std::ctype<char>::classic_table(void)

{
  int iVar1;

  iVar1 = locale::facet::_S_get_c_locale();
  return *(undefined4 *)(iVar1 + 0x34);
}
