// 功能：实现 widen：处理相关业务逻辑；调用 std::ios::widen、__throw_bad_cast、_M_widen_init，根据条件分支处理，返回处理结果。
// 名称：widen
// 地址：0x41ceaa8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::widen(char) const */

uint __thiscall std::ios::widen(ios *this,char param_1)

{
  uint uVar1;
  ctype<char> *this_00;

  uVar1 = (uint)param_1;
  this_00 = *(ctype<char> **)(this + 0x7c);
  if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this_00[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this_00);
    if (*(code **)(*(int *)this_00 + 0x18) != ctype<char>::do_widen) {
                    /* WARNING: Could not recover jumptable at 0x41ceaac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)this_00 + 0x18))(this_00,uVar1);
      return uVar1;
    }
  }
  else {
    uVar1 = (uint)(byte)this_00[uVar1 + 0x1d];
  }
  return uVar1;
}
