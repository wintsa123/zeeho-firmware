// 功能：功能未能确认；可见对 QSharedPointer、showNextLevel 的调用。
// 名称：setupShowCheckedLevel
// 地址：0x6dcfc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::setupShowCheckedLevel(QSharedPointer<SetupItem>, bool) */

void __thiscall
SetupView::setupShowCheckedLevel(SetupView *this,QSharedPointer *param_2,int param_3)

{
  SetupView *pSStack_18;
  QSharedPointer *pQStack_14;
  int iStack_10;

  if ((*(int *)param_2 != 0) && (param_3 != 0)) {
    pSStack_18 = this;
    pQStack_14 = param_2;
    iStack_10 = param_3;
    QSharedPointer<SetupItem>::QSharedPointer((QSharedPointer<SetupItem> *)&pSStack_18,param_2);
    showNextLevel(this,(QSharedPointer<SetupItem> *)&pSStack_18);
    QSharedPointer<SetupItem>::~QSharedPointer((QSharedPointer<SetupItem> *)&pSStack_18);
  }
  return;
}
