// 功能：功能未能确认；可见对 QAbstractScrollArea::setVerticalScrollBarPolicy、QAbstractScrollArea::setHorizontalScrollBarPolicy 的调用。
// 名称：initialize
// 地址：0x4192b2b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::initialize() */

void __thiscall QHeaderView::initialize(QHeaderView *this)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  QAbstractScrollArea::setVerticalScrollBarPolicy((QAbstractScrollArea *)this,1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy((QAbstractScrollArea *)this,1);
  QFrame::setFrameStyle((int)this);
  QWidget::setFocusPolicy((QWidget *)this,0);
  QWidget::setAttribute(*(undefined4 *)(iVar2 + 0x150),2,1);
  QWidget::setBackgroundRole(*(QWidget **)(iVar2 + 0x150),1);
  *(undefined4 *)(iVar2 + 0x254) = 3;
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 400);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4192b304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x10))();
  return;
}
