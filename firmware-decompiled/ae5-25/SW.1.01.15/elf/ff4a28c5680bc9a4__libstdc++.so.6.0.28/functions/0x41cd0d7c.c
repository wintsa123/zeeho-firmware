// 功能：功能未能确认；可见函数指针操作。
// 名称：neg_format
// 地址：0x41cd0d7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<char, true>::neg_format() const */

uint __thiscall std::__cxx11::moneypunct<char,true>::neg_format(moneypunct<char,true> *this)

{
  uint uVar1;

  if (*(code **)(*(int *)this + 0x28) == do_neg_format) {
    uVar1 = *(uint *)(*(int *)(this + 8) + 0x34);
    return uVar1 & 0xffff | (uVar1 >> 0x10 & 0xff) << 0x10 | uVar1 & 0xff000000;
  }
                    /* WARNING: Could not recover jumptable at 0x41cd0dc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 0x28))();
  return uVar1;
}
