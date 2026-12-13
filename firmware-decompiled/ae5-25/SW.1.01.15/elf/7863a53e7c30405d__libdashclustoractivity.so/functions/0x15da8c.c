// 功能：功能未能确认；可见对 StartUpdate、showDownLoadProcess 的调用。
// 名称：RightOperator
// 地址：0x15da8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::RightOperator(QSharedPointer<OperatorWidget>) */

void DownloadUpgrade::RightOperator(DownloadUpgrade *param_1)

{
  if (*(int *)(param_1 + 0xa0) - 2U < 2) {
    StartUpdate();
    *(undefined4 *)(param_1 + 0xa0) = 1;
    showDownLoadProcess(param_1,0);
    QWidget::update();
    return;
  }
  return;
}
