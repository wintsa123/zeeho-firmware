// 功能：通过过程链接表转发对 __gnu_cxx::__ops::_Iter_equals_val::operator() 的调用。
// 名称：operator()
// 地址：0x2ee25c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool __thiscall
__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>::operator()
          (_Iter_equals_val<std::__cxx11::string_const> *this,char **param_1)

{
  bool bVar1;

  bVar1 = operator()(this,param_1);
  return bVar1;
}
