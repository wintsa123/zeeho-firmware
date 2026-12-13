// 功能：通过过程链接表转发对 __gnu_cxx::__ops::_Iter_less_iter::operator() 的调用。
// 名称：operator()
// 地址：0x305c6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool __thiscall
__gnu_cxx::__ops::_Iter_less_iter::operator()(_Iter_less_iter *this,uint *param_1,uint *param_2)

{
  bool bVar1;

  bVar1 = operator()(this,param_1,param_2);
  return bVar1;
}
