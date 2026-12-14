// 功能：实现 sourceIsPixmap：检查条件或比较数据并返回判断结果；调用 QGraphicsEffect::sourceIsPixmap、source、QGraphicsEffectSource::isPixmap，根据条件分支处理，返回处理结果。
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
