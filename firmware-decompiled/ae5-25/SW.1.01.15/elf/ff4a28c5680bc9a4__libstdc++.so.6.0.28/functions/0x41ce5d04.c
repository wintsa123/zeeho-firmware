// 功能：功能未能确认。
// 名称：_M_destroy_pback
// 地址：0x41ce5d04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::_M_destroy_pback() */

void __thiscall std::wfilebuf::_M_destroy_pback(wfilebuf *this)

{
  int iVar1;

  if (this[0x74] == (wfilebuf)0x0) {
    return;
  }
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x70);
  iVar1 = *(int *)(this + 0x6c) + (uint)(*(int *)(this + 8) != *(int *)(this + 4)) * 4;
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
  *(int *)(this + 0x6c) = iVar1;
  *(int *)(this + 8) = iVar1;
  this[0x74] = (wfilebuf)0x0;
  return;
}
