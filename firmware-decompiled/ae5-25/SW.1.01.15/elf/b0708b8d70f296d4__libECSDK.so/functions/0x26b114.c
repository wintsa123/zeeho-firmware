// 功能：功能未能确认。
// 名称：_M_destroy_pback
// 地址：0x26b114
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::_M_destroy_pback() */

void __thiscall std::filebuf::_M_destroy_pback(filebuf *this)

{
  int iVar1;

  if (this[0x70] == (filebuf)0x0) {
    return;
  }
  iVar1 = *(int *)(this + 0x68);
  this[0x70] = (filebuf)0x0;
  if (*(int *)(this + 8) != *(int *)(this + 4)) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(this + 0x68) = iVar1;
  *(int *)(this + 8) = iVar1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x6c);
  *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
  return;
}
