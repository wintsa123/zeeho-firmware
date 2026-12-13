// 功能：功能未能确认。
// 名称：_M_create_pback
// 地址：0x41ce4b90
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::_M_create_pback() */

void __thiscall std::filebuf::_M_create_pback(filebuf *this)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (this[0x70] == (filebuf)0x0) {
    uVar2 = *(undefined4 *)(this + 8);
    uVar1 = *(undefined4 *)(this + 0xc);
    *(filebuf **)(this + 4) = this + 0x67;
    *(filebuf **)(this + 8) = this + 0x67;
    *(filebuf **)(this + 0xc) = this + 0x68;
    *(undefined4 *)(this + 0x68) = uVar2;
    *(undefined4 *)(this + 0x6c) = uVar1;
    this[0x70] = (filebuf)0x1;
    return;
  }
  return;
}
