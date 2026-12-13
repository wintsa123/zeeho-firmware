// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::__cxx11::stringstream,char_const(&)[1]>
// 地址：0x2edac4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::__cxx11::stringstream>::
construct<std::__cxx11::stringstream,char_const(&)[1]>
          (new_allocator<std::__cxx11::stringstream> *this,stringstream *param_1,char *param_2)

{
  construct<std::__cxx11::stringstream,char_const(&)[1]>(this,param_1,param_2);
  return;
}
