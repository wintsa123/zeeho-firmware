// 功能：功能未能确认；可见对 _M_ptr 的调用。
// 名称：_M_valptr
// 地址：0x34aeba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_List_node<Aws::Utils::Array<unsigned char> >::_M_valptr() */

undefined4 __thiscall
std::_List_node<Aws::Utils::Array<unsigned_char>>::_M_valptr
          (_List_node<Aws::Utils::Array<unsigned_char>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::__aligned_membuf<Aws::Utils::Array<unsigned_char>>::_M_ptr
                    ((__aligned_membuf<Aws::Utils::Array<unsigned_char>> *)(this + 8));
  return uVar1;
}
