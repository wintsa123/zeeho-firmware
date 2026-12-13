// 功能：功能未能确认；可见函数指针操作。
// 名称：pos_format
// 地址：0x41cf1034
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<char, false>::pos_format() const */

uint __thiscall std::moneypunct<char,false>::pos_format(moneypunct<char,false> *this)

{
  uint uVar1;

  if (*(code **)(*(int *)this + 0x24) == do_pos_format) {
    uVar1 = *(uint *)(*(int *)(this + 8) + 0x30);
    return uVar1 & 0xffff | (uVar1 >> 0x10 & 0xff) << 0x10 | uVar1 & 0xff000000;
  }
                    /* WARNING: Could not recover jumptable at 0x41cf107e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 0x24))();
  return uVar1;
}
