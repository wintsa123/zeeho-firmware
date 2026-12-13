// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<splus_pps::PPSAttribute_const&>
// 地址：0x12e20
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::
_M_realloc_insert<splus_pps::PPSAttribute_const&>(void)

{
  _M_realloc_insert<splus_pps::PPSAttribute_const&>();
  return;
}
