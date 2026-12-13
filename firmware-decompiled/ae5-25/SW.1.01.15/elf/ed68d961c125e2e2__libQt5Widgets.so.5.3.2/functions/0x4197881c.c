// 功能：功能未能确认；可见对 QWidget::update、QRegion::QRegion 的调用。
// 名称：processPendingUpdates
// 地址：0x4197881c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::processPendingUpdates() */

void QGraphicsViewPrivate::processPendingUpdates(void)

{
  int in_r0;
  int iVar1;
  QWidget *this;
  undefined4 in_r1;
  undefined4 uVar2;
  undefined4 local_14 [2];

  local_14[0] = in_r1;
  iVar1 = FUN_4186e0fe(in_r0 + 0x29c);
  if (iVar1 != 0) {
    this = *(QWidget **)(in_r0 + 0x150);
    if ((int)((uint)*(byte *)(in_r0 + 0x195) << 0x1b) < 0) {
      QWidget::update(this);
    }
    else if (*(int *)(in_r0 + 0x294) == 4) {
      QWidget::update(this,(QRect *)(in_r0 + 0x2fc));
    }
    else {
      QWidget::update(this,(QRegion *)(in_r0 + 0x2f8));
    }
    *(undefined4 *)(in_r0 + 0x2fc) = 0;
    *(undefined4 *)(in_r0 + 0x300) = 0;
    *(undefined4 *)(in_r0 + 0x304) = 0xffffffff;
    *(undefined4 *)(in_r0 + 0x308) = 0xffffffff;
    QRegion::QRegion((QRegion *)local_14);
    uVar2 = *(undefined4 *)(in_r0 + 0x2f8);
    *(undefined4 *)(in_r0 + 0x2f8) = local_14[0];
    local_14[0] = uVar2;
    QRegion::~QRegion((QRegion *)local_14);
  }
  return;
}
