// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3b22c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Config::Profile&, std::__cxx11::string
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::Profile&, std::__cxx11::string const&) const */

void __thiscall
std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::operator()
          (function<void(Aws::Config::Profile&,std::__cxx11::string_const&)> *this,Profile *param_1,
          string *param_2)

{
  int iVar1;
  Profile *pPVar2;
  string *psVar3;
  code *pcVar4;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar4 = *(code **)(this + 0xc);
  pPVar2 = forward<Aws::Config::Profile&>((type *)param_1);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_2);
  (*pcVar4)(this,pPVar2,psVar3);
  return;
}
