// 功能：功能未能确认。
// 名称：_M_update_egptr
// 地址：0x41cc90e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringbuf::_M_update_egptr() */

void __thiscall std::wstringbuf::_M_update_egptr(wstringbuf *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 0x14);
  if (((uVar1 != 0) && (*(uint *)(this + 0xc) < uVar1)) &&
     (*(uint *)(this + 0xc) = uVar1, -1 < *(int *)(this + 0x20) << 0x1c)) {
    *(uint *)(this + 4) = uVar1;
    *(uint *)(this + 8) = uVar1;
  }
  return;
}
