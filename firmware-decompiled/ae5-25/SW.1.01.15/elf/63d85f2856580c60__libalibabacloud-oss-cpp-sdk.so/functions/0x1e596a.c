// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：_M_get_size
// 地址：0x1e596a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_get_size() const */

undefined4 __thiscall
std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_get_size
          (_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  return *(undefined4 *)(this + 8);
}
