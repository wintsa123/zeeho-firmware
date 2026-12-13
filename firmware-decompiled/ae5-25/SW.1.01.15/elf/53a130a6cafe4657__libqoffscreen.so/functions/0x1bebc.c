// 功能：功能未能确认；可见对 lockFace、unlockFace 的调用。
// 名称：glyphCount
// 地址：0x1bebc
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::glyphCount() const */

undefined4 QFontEngineFT::glyphCount(void)

{
  QFontEngineFT *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = lockFace();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
    unlockFace(in_r0);
  }
  return uVar2;
}
