// 功能：功能未能确认；可见对 instantInvalidatePropagation、QGraphicsLayoutItem::isLayout 的调用。
// 名称：invalidate
// 地址：0x41962f50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayout::invalidate() */

void __thiscall QGraphicsLayout::invalidate(QGraphicsLayout *this)

{
  int iVar1;
  QGraphicsLayout *this_00;
  QEvent *pQVar2;

  iVar1 = instantInvalidatePropagation();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x41962f64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0x10))(this);
    return;
  }
  this_00 = this;
  do {
    iVar1 = QGraphicsLayoutItem::isLayout((QGraphicsLayoutItem *)this_00);
    *(byte *)(*(int *)(this_00 + 4) + 0x58) = *(byte *)(*(int *)(this_00 + 4) + 0x58) & 0xfc | 3;
    if (iVar1 == 0) {
      iVar1 = QGraphicsLayoutItem::isLayout((QGraphicsLayoutItem *)this_00);
      if (iVar1 != 0) {
        return;
      }
      while ((iVar1 = QGraphicsLayoutItem::isLayout((QGraphicsLayoutItem *)this), iVar1 != 0 &&
             (*(char *)(*(int *)(this + 4) + 0x84) != '\0'))) {
        *(undefined1 *)(*(int *)(this + 4) + 0x84) = 0;
        this = (QGraphicsLayout *)QGraphicsLayoutItem::parentLayoutItem((QGraphicsLayoutItem *)this)
        ;
        if (this == (QGraphicsLayout *)0x0) {
          return;
        }
      }
      iVar1 = QGraphicsLayoutItem::isLayout((QGraphicsLayoutItem *)this);
      if (iVar1 == 0) {
        pQVar2 = operator_new(0xc);
        QEvent::QEvent(pQVar2,0x4c);
        QCoreApplication::postEvent((QObject *)(this + -0x10),pQVar2,0);
        return;
      }
      return;
    }
    this_00 = (QGraphicsLayout *)
              QGraphicsLayoutItem::parentLayoutItem((QGraphicsLayoutItem *)this_00);
  } while (this_00 != (QGraphicsLayout *)0x0);
  return;
}
