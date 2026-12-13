// 功能：vector：判断是否为空。
// 名称：empty
// 地址：0x1c59ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::empty() const */

bool __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  bool bVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = begin(this);
  local_c = end(this);
  bVar1 = __gnu_cxx::operator==((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
  return bVar1;
}
