// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QBasicTimer::stop、FUN_4186e10c、QWidget::window、QWidget::focusWidget，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ee438
// 地址：0x418ee438
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ee438(int param_1,QAction *param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  QAction *pQVar2;
  int iVar3;
  QWidget *this;
  QWidget *pQVar4;
  int iVar5;
  QWidget *this_00;
  int iVar6;
  QRect aQStack_38 [20];

  iVar5 = param_1 + 0x10c;
  pQVar2 = (QAction *)FUN_4186e0fe(iVar5);
  if ((param_2 != pQVar2) || ((*(byte *)(param_1 + 0x11c) & 1) != param_3)) {
    iVar6 = param_1 + 0x120;
    QBasicTimer::stop();
    if (param_3 == 0) {
      bVar1 = false;
    }
    else {
      iVar3 = FUN_4186e0fe(iVar6);
      bVar1 = iVar3 == 0;
    }
    *(bool *)(param_1 + 0x14c) = bVar1;
    this = (QWidget *)FUN_4186e0fe(iVar6);
    this_00 = *(QWidget **)(param_1 + 4);
    pQVar4 = (QWidget *)0x0;
    if (this != (QWidget *)0x0) {
      FUN_4186e10c(iVar6,0);
      if (param_3 == 0) {
        pQVar4 = (QWidget *)0x0;
      }
      else {
        pQVar4 = (QWidget *)QWidget::window(this_00);
        pQVar4 = (QWidget *)QWidget::focusWidget(pQVar4);
        QWidget::setFocus(this_00,8);
      }
      QWidget::hide(this);
    }
    iVar6 = FUN_4186e0fe(iVar5);
    if (iVar6 != 0) {
      FUN_418ee18c(aQStack_38,param_1,iVar6);
      QWidget::update(this_00,aQStack_38);
    }
    *(byte *)(param_1 + 0x11c) = *(byte *)(param_1 + 0x11c) & 0xfe | (byte)param_3 & 1;
    FUN_4186e10c(iVar5,param_2);
    if ((param_2 != (QAction *)0x0) && (iVar5 = QAction::isEnabled(param_2), iVar5 != 0)) {
      FUN_418ed1a2(param_1,param_2,1);
      if (param_3 != 0) {
        FUN_418ee23c(param_1,param_2,param_4);
      }
      FUN_418ee18c(aQStack_38,param_1,param_2);
      QWidget::update(this_00,aQStack_38);
    }
    if (pQVar4 != (QWidget *)0x0) {
      QWidget::setFocus(pQVar4,8);
    }
  }
  return;
}
