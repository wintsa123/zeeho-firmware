// 功能：SpTableList：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe94d8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::mouseReleaseEvent(QMouseEvent*) */

void SpTableList::mouseReleaseEvent(QMouseEvent *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint in_fpscr;
  float fVar6;
  undefined1 auStack_30 [8];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  uVar1 = getCurrentTime();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  QAbstractItemView::mouseReleaseEvent(param_1);
  iVar3 = *(int *)(param_1 + 0x4c);
  iVar4 = *(int *)(param_1 + 0x50);
  if (iVar4 - iVar3 < 0xb) {
    fVar6 = -1.0;
  }
  else {
    QPointF::toPoint();
    iVar2 = local_24 - *(int *)(param_1 + 0x2c);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    uVar1 = __aeabi_idiv(iVar2 * 1000,iVar4 - iVar3);
    fVar6 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  }
  if (param_1[0x38] == (QMouseEvent)0x0) {
    pcVar5 = *(code **)(*(int *)param_1 + 0xec);
    QPointF::toPoint();
    (*pcVar5)(&local_28,param_1,auStack_30);
    if ((((local_28 == *(int *)(param_1 + 0x3c)) && (local_20 == *(int *)(param_1 + 0x44))) &&
        (local_24 == *(int *)(param_1 + 0x40))) &&
       (((local_1c == *(int *)(param_1 + 0x48) && (fVar6 < 100.0)) && (0.0 <= fVar6)))) {
      itemClicked(param_1,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40),
                  *(undefined4 *)(param_1 + 0x44),local_1c);
      itemClicked((SpTableList *)param_1,*(int *)(param_1 + 0x3c));
    }
  }
  param_1[0x38] = (QMouseEvent)0x0;
  styleDelegate::setItemPressed(*(styleDelegate **)(param_1 + 0x18),false);
  QWidget::update();
  return;
}
