// 功能：通过过程链接表转发对 std::unique_ptr::swap 的调用。
// 名称：swap
// 地址：0x97f94
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::swap
          (unique_ptr<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this,
          unique_ptr *param_1)

{
  swap(this,param_1);
  return;
}
