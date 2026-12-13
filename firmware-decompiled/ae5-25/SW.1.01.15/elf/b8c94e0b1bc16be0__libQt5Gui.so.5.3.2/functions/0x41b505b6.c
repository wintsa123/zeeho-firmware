// 功能：QGlyphRun：设置 Flag。
// 名称：setFlag
// 地址：0x41b505b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::setFlag(QGlyphRun::GlyphRunFlag, bool) */

void __thiscall QGlyphRun::setFlag(QGlyphRun *this,uint param_2,uint param_3)

{
  uint uVar1;

  if ((param_2 & ~*(uint *)(*(int *)this + 0x20)) == 0) {
    if (param_2 == 0) {
      uVar1 = (uint)(*(uint *)(*(int *)this + 0x20) == 0);
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  if (param_3 != uVar1) {
    detach(this);
    uVar1 = *(uint *)(*(int *)this + 0x20);
    if (param_3 == 0) {
      uVar1 = uVar1 & ~param_2;
    }
    else {
      uVar1 = uVar1 | param_2;
    }
    *(uint *)(*(int *)this + 0x20) = uVar1;
  }
  return;
}
