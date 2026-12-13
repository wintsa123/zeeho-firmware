// 功能：功能未能确认。
// 名称：showmanyc
// 地址：0x41d009e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::showmanyc() */

int __thiscall std::__cxx11::stringbuf::showmanyc(stringbuf *this)

{
  uint uVar1;
  uint uVar2;

  if (-1 < *(int *)(this + 0x20) << 0x1c) {
    return -1;
  }
  uVar1 = *(uint *)(this + 0x14);
  uVar2 = *(uint *)(this + 0xc);
  if ((uVar1 != 0) && (uVar2 < uVar1)) {
    *(uint *)(this + 0xc) = uVar1;
    uVar2 = uVar1;
  }
  return uVar2 - *(int *)(this + 8);
}
