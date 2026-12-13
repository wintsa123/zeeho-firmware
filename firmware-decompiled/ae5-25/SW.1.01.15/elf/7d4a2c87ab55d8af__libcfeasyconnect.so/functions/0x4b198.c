// 功能：功能未能确认；可见对 Api_BtPhone::getInstance、Api_BtPhone::getBtPhoneState 的调用。
// 名称：slot_contactTimerFunc
// 地址：0x4b198
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_contactTimerFunc() */

void DashTheme01::slot_contactTimerFunc(void)

{
  int in_r0;
  int iVar1;
  QString *pQVar2;
  QString aQStack_20 [4];
  QString aQStack_1c [8];

  Api_BtPhone::getInstance();
  iVar1 = Api_BtPhone::getBtPhoneState();
  if (iVar1 == 5) {
    pQVar2 = *(QString **)(in_r0 + 0x1f8);
    Api_BtPhone::api_getCalltime();
    QString::right((int)aQStack_1c);
    QGraphicsTextItem::setPlainText(pQVar2);
    QString::~QString(aQStack_1c);
    QString::~QString(aQStack_20);
  }
  return;
}
