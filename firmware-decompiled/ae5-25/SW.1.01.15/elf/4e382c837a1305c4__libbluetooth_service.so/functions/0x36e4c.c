// 功能：通过过程链接表转发对 std::_Rb_tree::erase[abi:cxx11] 的调用。
// 名称：erase[abi:cxx11]
// 地址：0x36e4c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
::erase_abi_cxx11_(void)

{
  erase_abi_cxx11_();
  return;
}
