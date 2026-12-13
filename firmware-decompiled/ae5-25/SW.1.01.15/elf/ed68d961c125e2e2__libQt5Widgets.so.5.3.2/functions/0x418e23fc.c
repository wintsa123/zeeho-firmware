// 功能：QLineEdit：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x418e23fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::mouseReleaseEvent(QMouseEvent*) */

void __thiscall QLineEdit::mouseReleaseEvent(QLineEdit *this,QMouseEvent *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QWidget *this_00;
  undefined1 auStack_30 [8];
  int local_28;
  int iStack_24;
  int local_20;
  int iStack_1c;

  iVar4 = *(int *)(this + 4);
  iVar2 = FUN_418e0a30(iVar4);
  if (iVar2 == 0) {
    if ((*(int *)(param_1 + 0x2c) == 1) && (*(int *)(iVar4 + 0x128) != 0)) {
      QBasicTimer::stop();
      deselect(this);
    }
    else {
      local_28 = isReadOnly(this);
      if (local_28 == 0) {
        iVar2 = *(int *)(this + 0x14);
        local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
        iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
        iStack_24 = local_28;
        FUN_4187399e(auStack_30,param_1 + 0x14);
        iVar2 = QRect::contains((QPoint *)&local_28,SUB41(auStack_30,0));
        if ((iVar2 != 0) && (*(int *)(param_1 + 0x2c) == 1)) {
          bVar1 = *(byte *)(iVar4 + 0x110);
          this_00 = *(QWidget **)(iVar4 + 4);
          iVar2 = QApplication::autoSipEnabled();
          if (iVar2 != 0) {
            piVar3 = (int *)QWidget::style(this_00);
            iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x60,0,0,0);
            if ((-1 < (int)((uint)bVar1 << 0x1b)) || (iVar2 == 1)) {
              QGuiApplication::inputMethod();
              QInputMethod::show();
            }
          }
        }
      }
      *(byte *)(iVar4 + 0x110) = *(byte *)(iVar4 + 0x110) & 0xef;
    }
  }
  return;
}
