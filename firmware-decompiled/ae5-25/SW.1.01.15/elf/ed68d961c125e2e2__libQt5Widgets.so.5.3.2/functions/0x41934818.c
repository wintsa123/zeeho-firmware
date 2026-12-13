// 功能：QListView：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41934818
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::mouseReleaseEvent(QMouseEvent*) */

void QListView::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;
  QMouseEvent *in_r1;
  int iVar2;
  QWidget *this;
  QMouseEvent *apQStack_20 [4];

  iVar2 = *(int *)(param_1 + 4);
  apQStack_20[0] = param_1;
  QAbstractItemView::mouseReleaseEvent((QAbstractItemView *)param_1,in_r1);
  if (*(char *)(iVar2 + 0x304) != '\0') {
    iVar1 = FUN_4188a94c(iVar2 + 0x2f4);
    if (iVar1 != 0) {
      this = *(QWidget **)(iVar2 + 0x150);
      FUN_41930adc((QRect *)apQStack_20,iVar2,iVar2 + 0x2f4,1);
      QWidget::update(this,(QRect *)apQStack_20);
      *(undefined4 *)(iVar2 + 0x2f4) = 0;
      *(undefined4 *)(iVar2 + 0x2f8) = 0;
      *(undefined4 *)(iVar2 + 0x2fc) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x300) = 0xffffffff;
    }
  }
  return;
}
