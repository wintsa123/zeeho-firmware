// 功能：__aligned_buffer：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3d39f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_buffer<std::pair<std::__cxx11::string const, std::__cxx11::string >
   >::_M_ptr() const */

undefined4 __thiscall
__gnu_cxx::__aligned_buffer<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::_M_ptr
          (__aligned_buffer<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this)

{
  undefined4 uVar1;

  uVar1 = _M_addr(this);
  return uVar1;
}
