// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x96b68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
get_deleter(unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
            *this)

{
  get_deleter(this);
  return;
}
