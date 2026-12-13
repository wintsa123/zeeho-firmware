// 功能：vector：返回当前容量。
// 名称：capacity
// 地址：0xc510c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::capacity() const */

int __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::capacity
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  return (*(int *)(this + 8) - *(int *)this >> 3) * -0x55555555;
}
