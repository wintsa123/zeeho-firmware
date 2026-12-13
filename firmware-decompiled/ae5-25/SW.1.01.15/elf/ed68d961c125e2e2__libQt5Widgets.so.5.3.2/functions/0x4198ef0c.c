// 功能：功能未能确认；可见对 source、QGraphicsEffectSource::isPixmap 的调用。
// 名称：sourceIsPixmap
// 地址：0x4198ef0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::sourceIsPixmap() const */

void __thiscall QGraphicsEffect::sourceIsPixmap(QGraphicsEffect *this)

{
  int iVar1;
  QGraphicsEffectSource *this_00;

  iVar1 = source(this);
  if (iVar1 == 0) {
    return;
  }
  this_00 = (QGraphicsEffectSource *)source(this);
  QGraphicsEffectSource::isPixmap(this_00);
  return;
}
