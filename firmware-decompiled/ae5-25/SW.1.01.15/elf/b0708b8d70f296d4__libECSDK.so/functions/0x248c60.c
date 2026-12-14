// 功能：实现 decimal_point：处理相关业务逻辑；根据条件分支处理，使用常量 0x00248c82，返回处理结果。
// 名称：decimal_point
// 地址：0x248c60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, true>::decimal_point() const */

undefined4 __thiscall
std::__cxx11::moneypunct<wchar_t,true>::decimal_point(moneypunct<wchar_t,true> *this)

{
  undefined4 uVar1;

  if (*(code **)(*(int *)this + 8) == do_decimal_point) {
    return *(undefined4 *)(*(int *)(this + 8) + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x00248c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 8))();
  return uVar1;
}
