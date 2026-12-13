// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<_Scan_Device_List_const&>
// 地址：0x2692c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<_Scan_Device_List,std::allocator<_Scan_Device_List>>::
_M_realloc_insert<_Scan_Device_List_const&>(void)

{
  _M_realloc_insert<_Scan_Device_List_const&>();
  return;
}
