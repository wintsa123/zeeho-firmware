// 功能：功能未能确认；可见对 QWidget::isVisible、QBasicTimer::start 的调用。
// 名称：rowsInserted
// 地址：0x41923dd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::rowsInserted(QModelIndex const&, int, int) */

void QAbstractItemView::rowsInserted(QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = QWidget::isVisible((QWidget *)param_1);
  if (iVar1 == 0) {
    QBasicTimer::start(*(int *)(param_1 + 4) + 0x298,(QObject *)0x0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41923dfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x120))(param_1,iVar1);
  return;
}
