// 功能：功能未能确认。
// 名称：_M_update_egptr
// 地址：0x280ac4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::_M_update_egptr() */

void __thiscall std::__cxx11::wstringbuf::_M_update_egptr(wstringbuf *this)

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
