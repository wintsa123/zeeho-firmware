// 功能：实现 glyphCount：检查条件或比较数据并返回判断结果；调用 QFontEngineFT::glyphCount、lockFace、unlockFace，根据条件分支处理，返回处理结果。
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
