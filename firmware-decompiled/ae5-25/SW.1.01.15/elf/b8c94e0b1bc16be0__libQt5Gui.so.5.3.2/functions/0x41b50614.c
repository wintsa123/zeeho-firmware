// 功能：QGlyphRun：设置 Flags。
// 名称：setFlags
// 地址：0x41b50614
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::setFlags(QFlags<QGlyphRun::GlyphRunFlag>) */

void __thiscall QGlyphRun::setFlags(QGlyphRun *this,int param_2)

{
  if (*(int *)(*(int *)this + 0x20) != param_2) {
    detach(this);
    *(int *)(*(int *)this + 0x20) = param_2;
  }
  return;
}
