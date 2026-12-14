// 功能：实现 event：处理相关业务逻辑；调用 QDockWidget::event、FUN_418d6c74、FUN_418e3884、FUN_418e50a4、FUN_418d5f68，操作全局量 LAB_418d6964、LAB_418d68d4，按多分支选择处理路径，读写参数对象字段。
// 名称：event
// 地址：0x418d6800
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::event(QEvent*) */

undefined4 __thiscall QDockWidget::event(QDockWidget *this,QEvent *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar7 = *(int *)(this + 4);
  iVar1 = FUN_418d6c74(*(undefined4 *)(iVar7 + 8));
  iVar2 = FUN_418e3884();
  uVar5 = (uint)*(ushort *)(param_1 + 8);
  if (0x25 < uVar5) {
    if (uVar5 == 0x7e) {
      bVar8 = false;
      if (iVar1 != 0) {
        iVar7 = *(int *)(*(int *)(iVar1 + 4) + 0xc);
        iVar1 = *(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8);
        if (iVar1 < 1) {
          bVar8 = false;
        }
        else {
          bVar8 = *(QDockWidget **)(iVar7 + (*(int *)(iVar7 + 8) + iVar1) * 4 + 0xc) == this;
        }
      }
      if (((-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f) && (iVar2 != 0)) && (bVar8)) {
        FUN_418e50a4(iVar2,this);
      }
      goto switchD_418d6826_caseD_6;
    }
    if (0x7e < uVar5) {
      if (uVar5 - 0xad < 4) {
        FUN_418d5f68(iVar7,param_1);
        return 1;
      }
      goto switchD_418d6826_caseD_6;
    }
    if (uVar5 == 0x52) {
      if (*(int *)(iVar7 + 0x100) != 0) {
        param_1[10] = (QEvent)((byte)param_1[10] | 4);
        return 1;
      }
      goto switchD_418d6826_caseD_6;
    }
    if ((uVar5 < 0x52) || ((uVar5 != 0x5a && (uVar5 != 100)))) goto switchD_418d6826_caseD_6;
switchD_418d6826_caseD_15:
    FUN_418d55a0(iVar7);
    goto switchD_418d6826_caseD_6;
  }
  switch(uVar5) {
  case 2:
    iVar1 = FUN_418d5968(iVar7,param_1);
    goto LAB_418d6964;
  case 3:
    iVar1 = FUN_418d5cea(iVar7,param_1);
    goto LAB_418d6964;
  case 4:
    iVar1 = FUN_418d5dfc(iVar7,param_1);
    goto LAB_418d6964;
  case 5:
    iVar1 = FUN_418d603c(iVar7,param_1);
LAB_418d6964:
    if (iVar1 != 0) {
      return 1;
    }
    break;
  case 0xd:
    FUN_418d612e(iVar7,param_1);
    break;
  case 0xe:
    iVar1 = *(int *)(this + 0x14);
    if (((*(int *)(iVar1 + 8) << 0x1f < 0) && (iVar2 != 0)) &&
       (*(QDockWidget **)(iVar2 + 0x414) != this)) {
      uVar3 = *(undefined4 *)(iVar1 + 0x14);
      uVar4 = *(undefined4 *)(iVar1 + 0x18);
      uVar6 = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)(iVar7 + 0x114) = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar7 + 0x118) = uVar3;
      *(undefined4 *)(iVar7 + 0x11c) = uVar4;
      *(undefined4 *)(iVar7 + 0x120) = uVar6;
    }
    break;
  case 0x11:
    QAction::setChecked(*(QAction **)(iVar7 + 0x110),true);
    if ((*(uint *)(*(int *)(this + 0x14) + 8) & 1) != 0) {
      iVar1 = QWidget::windowHandle((QWidget *)this);
      if (iVar1 == 0) {
        QGuiApplication::primaryScreen();
      }
      else {
        QWindow::screen();
      }
      QScreen::availableVirtualGeometry();
    }
    goto LAB_418d68d4;
  case 0x12:
    if (iVar2 != 0) {
      FUN_418e5028(iVar2,this);
    }
    QAction::setChecked(*(QAction **)(iVar7 + 0x110),false);
LAB_418d68d4:
    visibilityChanged(SUB41(this,0));
    break;
  case 0x15:
  case 0x25:
    goto switchD_418d6826_caseD_15;
  case 0x18:
  case 0x19:
    QWidget::layout((QWidget *)this);
    iVar1 = FUN_418d6be0();
    local_28 = *(undefined4 *)(iVar1 + 0x18);
    uStack_24 = *(undefined4 *)(iVar1 + 0x1c);
    uStack_20 = *(undefined4 *)(iVar1 + 0x20);
    uStack_1c = *(undefined4 *)(iVar1 + 0x24);
    QWidget::update((QWidget *)this,(QRect *)&local_28);
  }
switchD_418d6826_caseD_6:
  uVar3 = QWidget::event((QWidget *)this,param_1);
  return uVar3;
}
