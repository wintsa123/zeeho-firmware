// 功能：功能未能确认；可见对 QWidget::locale、QLocale::QLocale 的调用。
// 名称：resolveLocale
// 地址：0x4188477a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::resolveLocale() */

void QWidgetPrivate::resolveLocale(void)

{
  QWidgetPrivate *in_r0;
  int iVar1;
  int iVar2;
  QLocale aQStack_14 [4];

  iVar2 = *(int *)(in_r0 + 4);
  iVar1 = FUN_418739be(iVar2,0x57);
  if (iVar1 == 0) {
    if ((*(uint *)(*(int *)(iVar2 + 0x14) + 8) & 1) == 0) {
      QWidget::locale();
    }
    else {
      QLocale::QLocale(aQStack_14);
    }
    setLocale_helper(in_r0,aQStack_14,false);
    QLocale::~QLocale(aQStack_14);
  }
  return;
}
