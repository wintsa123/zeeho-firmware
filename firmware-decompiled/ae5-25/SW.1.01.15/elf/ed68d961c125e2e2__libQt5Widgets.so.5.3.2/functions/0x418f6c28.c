// 功能：QStatusBar：添加 PermanentWidget。
// 名称：addPermanentWidget
// 地址：0x418f6c28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::addPermanentWidget(QWidget*, int) */

QStatusBar * __thiscall
QStatusBar::addPermanentWidget(QStatusBar *this,QWidget *param_1,int param_2)

{
  int iVar1;
  QStatusBar *pQVar2;
  int iVar3;
  int iVar4;
  int *piStack_30;
  char acStack_2c [8];
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if (param_1 == (QWidget *)0x0) {
    return this;
  }
  pQVar2 = (QStatusBar *)FUN_418f6e9a(*(int *)(this + 4) + 0x100);
  if (param_1 == (QWidget *)0x0) {
    pQVar2 = (QStatusBar *)0xffffffff;
  }
  else {
    iVar4 = *(int *)(this + 4);
    piStack_30 = operator_new(0xc);
    *piStack_30 = param_2;
    piStack_30[1] = (int)param_1;
    iVar3 = iVar4 + 0x100;
    *(undefined1 *)(piStack_30 + 2) = 1;
    if ((((int)pQVar2 < 0) || (iVar1 = FUN_418f6e9a(iVar3), iVar1 < (int)pQVar2)) ||
       ((iVar4 = FUN_418f6eb4(iVar4), -1 < iVar4 && ((int)pQVar2 <= iVar4)))) {
      acStack_2c[0] = '\x01';
      acStack_2c[1] = '\0';
      acStack_2c[2] = '\0';
      acStack_2c[3] = '\0';
      acStack_2c[4] = 'u';
      acStack_2c[5] = '\x01';
      acStack_2c[6] = '\0';
      acStack_2c[7] = '\0';
      pcStack_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qstatusbar.cpp";
      pcStack_20 = "int QStatusBar::insertPermanentWidget(int, QWidget*, int)";
      pcStack_1c = "default";
      QMessageLogger::warning
                (acStack_2c,
                 "QStatusBar::insertPermanentWidget: Index out of range (%d), appending widget",
                 pQVar2);
      pQVar2 = (QStatusBar *)FUN_418f6e9a(iVar3);
    }
    FUN_418f6f56(iVar3,pQVar2,&piStack_30);
    reformat(this);
    iVar3 = FUN_418739be(param_1,0x10);
    if ((iVar3 == 0) || (iVar3 = FUN_418739be(param_1,0x45), iVar3 == 0)) {
      QWidget::show(param_1);
    }
  }
  return pQVar2;
}
