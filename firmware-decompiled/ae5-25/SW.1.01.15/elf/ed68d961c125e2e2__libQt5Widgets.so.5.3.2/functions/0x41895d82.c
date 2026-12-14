// 功能：实现 event：处理相关业务逻辑；调用 QWindowContainer::event、FUN_4186e0fe、QWindow::parent、QWidget::nextInFocusChain、QWidget::setFocus，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x41895d82
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowContainer::event(QEvent*) */

void __thiscall QWindowContainer::event(QWindowContainer *this,QEvent *param_1)

{
  int *piVar1;
  int iVar2;
  QWindow *pQVar3;
  QWindowContainer *this_00;
  QWidget *pQVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(this + 4);
  iVar7 = iVar6 + 0x100;
  piVar1 = (int *)FUN_4186e0fe(iVar7);
  if (piVar1 == (int *)0x0) goto QWidget_event;
  uVar5 = (uint)*(ushort *)(param_1 + 8);
  if (uVar5 < 0x13) {
    if (uVar5 < 8) goto QWidget_event;
    switch(uVar5) {
    case 8:
      iVar2 = QWindow::parent();
      if (iVar2 != 0) {
        iVar7 = FUN_4186e0fe(iVar7);
        if (*(int *)(iVar6 + 0x108) == iVar7) {
          pQVar4 = (QWidget *)QWidget::nextInFocusChain((QWidget *)this);
          QWidget::setFocus(pQVar4,7);
        }
        else {
          QWindow::requestActivate();
        }
      }
      break;
    case 0xd:
    case 0xe:
      goto switchD_41895dbc_caseD_d;
    case 0x11:
      FUN_41895fa0(iVar6);
      FUN_4186e0fe(iVar7);
      iVar2 = QWindow::parent();
      if (iVar6 + 0x10c == iVar2) {
        pQVar3 = (QWindow *)FUN_4186e0fe(iVar7);
        this_00 = this;
        if (-1 < (int)((uint)*(byte *)(iVar6 + 0x120) << 0x1f)) {
          this_00 = (QWindowContainer *)QWidget::window((QWidget *)this);
        }
        QWidget::windowHandle((QWidget *)this_00);
        QWindow::setParent(pQVar3);
      }
      FUN_4186e0fe(iVar7);
      iVar2 = QWindow::parent();
      if (iVar2 != 0) {
        FUN_41895ee4(iVar6);
        FUN_4186e0fe(iVar7);
        QWindow::show();
      }
      break;
    case 0x12:
      iVar6 = QWindow::parent();
      if (iVar6 != 0) {
        FUN_4186e0fe(iVar7);
        QWindow::hide();
      }
    }
  }
  else {
    if (uVar5 == 0x47) {
      if (piVar1 == *(int **)(param_1 + 0xc)) {
        FUN_4186e10c(iVar7,0);
      }
      goto QWidget_event;
    }
    if (uVar5 < 0x48) {
      if (uVar5 - 0x3c < 4) {
                    /* WARNING: Could not recover jumptable at 0x41895e02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
        return;
      }
      goto QWidget_event;
    }
    if (uVar5 != 0x4a) goto QWidget_event;
switchD_41895dbc_caseD_d:
    FUN_41895f08(iVar6);
  }
QWidget_event:
  QWidget::event((QWidget *)this,param_1);
  return;
}
