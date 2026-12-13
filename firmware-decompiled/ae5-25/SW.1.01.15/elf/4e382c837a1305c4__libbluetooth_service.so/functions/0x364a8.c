// 功能：通过过程链接表转发对 std::_Rb_tree::erase[abi:cxx11] 的调用。
// 名称：erase[abi:cxx11]
// 地址：0x364a8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::erase_abi_cxx11_(void)

{
  erase_abi_cxx11_();
  return;
}
