// 功能：功能未能确认；可见对 rehash 的调用。
// 名称：willGrow
// 地址：0x4155c868
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::willGrow() */

bool __thiscall QHashData::willGrow(QHashData *this)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 0xc);
  iVar2 = *(int *)(this + 0x18);
  if (iVar2 <= iVar1) {
    rehash(this,*(short *)(this + 0x16) + 1);
  }
  return iVar2 <= iVar1;
}
