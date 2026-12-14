// 功能：实现 frac_digits：处理相关业务逻辑；根据条件分支处理，使用常量 0x41cdaa74，返回处理结果。
// 名称：frac_digits
// 地址：0x41cdaa54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, true>::frac_digits() const */

undefined4 __thiscall
std::__cxx11::moneypunct<wchar_t,true>::frac_digits(moneypunct<wchar_t,true> *this)

{
  undefined4 uVar1;

  if (*(code **)(*(int *)this + 0x20) == do_frac_digits) {
    return *(undefined4 *)(*(int *)(this + 8) + 0x34);
  }
                    /* WARNING: Could not recover jumptable at 0x41cdaa74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 0x20))();
  return uVar1;
}
