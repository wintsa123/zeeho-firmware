// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::default_delete<std::__cxx11::stringstream>,void>
// 地址：0x9b384
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
unique_ptr<std::default_delete<std::__cxx11::stringstream>,void>
          (unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
           *this,stringstream *param_1)

{
  unique_ptr<std::default_delete<std::__cxx11::stringstream>,void>(this,param_1);
  return;
}
