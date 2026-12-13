// 功能：功能未能确认。
// 名称：_S_eq
// 地址：0x41cbacd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::_Sp_make_shared_tag::_S_eq(std::type_info const&) */

void std::_Sp_make_shared_tag::_S_eq(type_info *param_1)

{
  type_info::operator==(param_1,(type_info *)&typeinfo);
  return;
}
