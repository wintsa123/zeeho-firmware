// 功能：实现 fill：处理相关业务逻辑；调用 std::ios::fill、__throw_bad_cast、_M_widen_init，根据条件分支处理，返回处理结果。
// 名称：fill
// 地址：0x41cea97c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::fill() const */

uint __thiscall std::ios::fill(ios *this)

{
  uint uVar1;
  ctype<char> *this_00;

  if (this[0x75] != (ios)0x0) {
    return (uint)(byte)this[0x74];
  }
  this_00 = *(ctype<char> **)(this + 0x7c);
  if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this_00[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this_00);
    if (*(code **)(*(int *)this_00 + 0x18) == ctype<char>::do_widen) {
      uVar1 = 0x20;
    }
    else {
      uVar1 = (**(code **)(*(int *)this_00 + 0x18))(this_00,0x20);
    }
  }
  else {
    uVar1 = (uint)(byte)this_00[0x3d];
  }
  this[0x74] = SUB41(uVar1,0);
  this[0x75] = (ios)0x1;
  return uVar1;
}
