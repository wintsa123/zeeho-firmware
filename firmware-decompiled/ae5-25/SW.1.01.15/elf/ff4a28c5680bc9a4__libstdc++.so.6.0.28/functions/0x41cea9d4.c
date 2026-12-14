// 功能：实现 fill：处理相关业务逻辑；调用 std::ios::fill、__throw_bad_cast、_M_widen_init，根据条件分支处理，返回处理结果。
// 名称：fill
// 地址：0x41cea9d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::fill(char) */

uint __thiscall std::ios::fill(ios *this,char param_1)

{
  ios iVar1;
  uint uVar2;
  ctype<char> *this_00;

  if (this[0x75] != (ios)0x0) {
    iVar1 = this[0x74];
    this[0x74] = (ios)param_1;
    return (uint)(byte)iVar1;
  }
  this_00 = *(ctype<char> **)(this + 0x7c);
  if (this_00 == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this_00[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this_00);
    if (*(code **)(*(int *)this_00 + 0x18) == ctype<char>::do_widen) {
      uVar2 = 0x20;
    }
    else {
      uVar2 = (**(code **)(*(int *)this_00 + 0x18))(this_00,0x20);
    }
  }
  else {
    uVar2 = (uint)(byte)this_00[0x3d];
  }
  this[0x74] = (ios)param_1;
  this[0x75] = (ios)0x1;
  return uVar2;
}
