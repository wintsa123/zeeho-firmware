// 功能：功能未能确认。
// 名称：pcount
// 地址：0x41cad40c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::pcount() const */

int __thiscall std::strstreambuf::pcount(strstreambuf *this)

{
  if (*(int *)(this + 0x14) == 0) {
    return 0;
  }
  return *(int *)(this + 0x14) - *(int *)(this + 0x10);
}
