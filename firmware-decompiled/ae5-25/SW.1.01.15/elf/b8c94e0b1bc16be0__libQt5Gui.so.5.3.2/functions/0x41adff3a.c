// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：reportRefreshRateChange
// 地址：0x41adff3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::reportRefreshRateChange(QWindowSystemInterfacePrivate::ScreenRefreshRateEvent*)
    */

void QGuiApplicationPrivate::reportRefreshRateChange(ScreenRefreshRateEvent *param_1)

{
  int iVar1;
  QScreen *this;
  void *pvStack_10;

  iVar1 = QCoreApplication::startingUp();
  if ((iVar1 == 0) && (this = (QScreen *)FUN_41ae3b82(param_1 + 0xc), this != (QScreen *)0x0)) {
    *(undefined4 *)(*(int *)(this + 4) + 0x7c) = *(undefined4 *)(param_1 + 0x14);
    QScreen::refreshRate(this);
    pvStack_10 = (void *)0x0;
    QMetaObject::activate((QObject *)this,(QMetaObject *)&QScreen::staticMetaObject,8,&pvStack_10);
    return;
  }
  return;
}
