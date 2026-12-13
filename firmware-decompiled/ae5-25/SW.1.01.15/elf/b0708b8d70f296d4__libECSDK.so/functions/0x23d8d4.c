// 功能：功能未能确认；可见函数指针操作。
// 名称：decimal_point
// 地址：0x23d8d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::decimal_point() const */

uint __thiscall std::moneypunct<char,false>::decimal_point(moneypunct<char,false> *this)

{
  uint uVar1;

  if (*(code **)(*(int *)this + 8) == do_decimal_point) {
    return (uint)*(byte *)(*(int *)(this + 8) + 0x11);
  }
                    /* WARNING: Could not recover jumptable at 0x0023d8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 8))();
  return uVar1;
}
