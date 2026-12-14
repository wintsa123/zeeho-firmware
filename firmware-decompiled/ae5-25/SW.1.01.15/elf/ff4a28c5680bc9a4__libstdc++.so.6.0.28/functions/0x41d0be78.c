// 功能：实现 neg_format：转换、编码或序列化数据；根据条件分支处理，使用常量 0xffff、0xff000000、0x41d0bec2，返回处理结果。
// 名称：neg_format
// 地址：0x41d0be78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::moneypunct<wchar_t, false>::neg_format() const */

uint __thiscall std::moneypunct<wchar_t,false>::neg_format(moneypunct<wchar_t,false> *this)

{
  uint uVar1;

  if (*(code **)(*(int *)this + 0x28) == do_neg_format) {
    uVar1 = *(uint *)(*(int *)(this + 8) + 0x3c);
    return uVar1 & 0xffff | (uVar1 >> 0x10 & 0xff) << 0x10 | uVar1 & 0xff000000;
  }
                    /* WARNING: Could not recover jumptable at 0x41d0bec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 0x28))();
  return uVar1;
}
