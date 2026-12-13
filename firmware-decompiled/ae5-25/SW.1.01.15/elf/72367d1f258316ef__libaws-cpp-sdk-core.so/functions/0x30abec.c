// 功能：通过过程链接表转发对 __gnu_cxx::__alloc_traits::_S_select_on_copy 的调用。
// 名称：_S_select_on_copy
// 地址：0x30abec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__alloc_traits<Aws::Crt::StlAllocator<char>,char>::_S_select_on_copy
          (__alloc_traits<Aws::Crt::StlAllocator<char>,char> *this,StlAllocator *param_1)

{
  _S_select_on_copy(this,param_1);
  return;
}
