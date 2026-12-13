// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41d0021c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::TEMPNAMEPLACEHOLDERVALUE(short) */

void __thiscall std::wostream::operator<<(wostream *this,short param_1)

{
  if ((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0xc) & 0x4a) == 8 ||
      (*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0xc) & 0x4a) == 0x40) {
    _M_insert<long>(this,(uint)(ushort)param_1);
    return;
  }
  _M_insert<long>(this,(int)param_1);
  return;
}
