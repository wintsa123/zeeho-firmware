// 功能：实现 decimal_point：处理相关业务逻辑；根据条件分支处理，使用常量 0x41cda5e4，返回处理结果。
// 名称：decimal_point
// 地址：0x41cda5c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::decimal_point() const */

undefined4 __thiscall
std::__cxx11::moneypunct<wchar_t,false>::decimal_point(moneypunct<wchar_t,false> *this)

{
  undefined4 uVar1;

  if (*(code **)(*(int *)this + 8) == do_decimal_point) {
    return *(undefined4 *)(*(int *)(this + 8) + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x41cda5e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 8))();
  return uVar1;
}
