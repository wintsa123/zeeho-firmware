// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__throw_bad_cast、_M_widen_init，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41ced6cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, std::_Setfill<char>) */

istream * std::operator>>(istream *param_1,istream param_2)

{
  int iVar1;
  ctype<char> *this;

  iVar1 = *(int *)(*(int *)param_1 + -0xc);
  if (param_1[iVar1 + 0x75] != (istream)0x0) {
    param_1[iVar1 + 0x74] = param_2;
    return param_1;
  }
  this = *(ctype<char> **)(param_1 + iVar1 + 0x7c);
  if (this == (ctype<char> *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  if (this[0x1c] == (ctype<char>)0x0) {
    ctype<char>::_M_widen_init(this);
    if (*(code **)(*(int *)this + 0x18) != ctype<char>::do_widen) {
      (**(code **)(*(int *)this + 0x18))(this,0x20);
    }
  }
  param_1[iVar1 + 0x75] = (istream)0x1;
  param_1[iVar1 + 0x74] = param_2;
  return param_1;
}
