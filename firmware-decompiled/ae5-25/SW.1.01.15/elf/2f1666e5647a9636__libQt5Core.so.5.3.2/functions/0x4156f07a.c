// 功能：功能未能确认；可见对 rehash 的调用。
// 名称：hasShrunk
// 地址：0x4156f07a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::hasShrunk() */

void __thiscall QHashData::hasShrunk(QHashData *this)

{
  int iVar1;
  int iVar2;

  if (*(int *)(this + 0xc) <= *(int *)(this + 0x18) >> 3) {
    iVar1 = (int)*(short *)(this + 0x14);
    if (iVar1 < *(short *)(this + 0x16)) {
      iVar2 = *(short *)(this + 0x16) + -2;
      if (iVar1 < iVar2) {
        iVar1 = iVar2;
      }
      rehash(this,iVar1);
    }
  }
  return;
}
