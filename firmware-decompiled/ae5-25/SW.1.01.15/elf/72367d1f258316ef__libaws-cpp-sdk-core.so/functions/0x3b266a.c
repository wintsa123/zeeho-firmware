// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3b266a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::__cxx11::string const& (Aws::Config::Profile
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::Profile const&) const */

undefined4 __thiscall
std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::operator()
          (function<std::__cxx11::string_const&(Aws::Config::Profile_const&)> *this,Profile *param_1
          )

{
  int iVar1;
  Profile *pPVar2;
  undefined4 uVar3;
  code *pcVar4;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar4 = *(code **)(this + 0xc);
  pPVar2 = forward<Aws::Config::Profile_const&>((type *)param_1);
  uVar3 = (*pcVar4)(this,pPVar2);
  return uVar3;
}
