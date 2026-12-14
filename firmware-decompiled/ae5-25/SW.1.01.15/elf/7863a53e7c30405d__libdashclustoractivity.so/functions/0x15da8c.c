// 功能：升级页右操作：当状态码为 2 或 3 时调用 StartUpdate 并把状态置 1，同时显示下载进度、刷新界面。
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
