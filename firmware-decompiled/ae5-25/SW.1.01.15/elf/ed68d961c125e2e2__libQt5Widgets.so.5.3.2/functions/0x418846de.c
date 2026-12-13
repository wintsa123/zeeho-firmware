// 功能：QWidgetPrivate：设置 Locale_helper。
// 名称：setLocale_helper
// 地址：0x418846de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setLocale_helper(QLocale const&, bool) */

void __thiscall QWidgetPrivate::setLocale_helper(QWidgetPrivate *this,QLocale *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  QObject *pQVar5;
  QWidgetPrivate *pQVar6;
  QEvent aQStack_2c [16];

  pQVar5 = *(QObject **)(this + 4);
  iVar1 = QLocale::operator==((QLocale *)(this + 0xd8),param_1);
  if ((iVar1 == 0) || (param_2)) {
    pQVar6 = this + 0xc;
    QLocale::operator=((QLocale *)(this + 0xd8),param_1);
    iVar2 = FUN_4188ac20(pQVar6);
    iVar1 = 0;
    if (iVar2 == 0) {
      for (; iVar2 = FUN_4188ac06(pQVar6), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        puVar3 = (undefined4 *)FUN_4188ac10(pQVar6,iVar1);
        iVar2 = FUN_4188a9ce(*puVar3);
        if (((iVar2 != 0) && (iVar4 = FUN_418739be(iVar2,0x57), iVar4 == 0)) &&
           ((-1 < *(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f ||
            (iVar4 = FUN_418739be(iVar2,0x50), iVar4 != 0)))) {
          setLocale_helper(*(QWidgetPrivate **)(iVar2 + 4),param_1,param_2);
        }
      }
    }
    QEvent::QEvent(aQStack_2c,0x58);
    QCoreApplication::sendEvent(pQVar5,aQStack_2c);
    QEvent::~QEvent(aQStack_2c);
  }
  return;
}
