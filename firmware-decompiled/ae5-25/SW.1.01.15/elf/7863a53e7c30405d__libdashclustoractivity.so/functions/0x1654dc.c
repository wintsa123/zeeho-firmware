// 功能：功能未能确认；可见对 QWidget::isVisible、QString::number 的调用。
// 名称：keyReleaseEvent
// 地址：0x1654dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::keyReleaseEvent(QKeyEvent*) */

void CommonMessageBox::keyReleaseEvent(QKeyEvent *param_1)

{
  int iVar1;
  int in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QString aQStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = in_r2;
  uStack_1c = in_r3;
  iVar1 = QWidget::isVisible((QWidget *)param_1);
  if (iVar1 != 0) {
    iVar1 = *(int *)(in_r1 + 0x18);
    QString::number((int)aQStack_24,iVar1);
    operator+((char *)&local_20,(QString *)"keypress:");
    QString::operator=(aQStack_24,(QString *)&local_20);
    QString::~QString((QString *)&local_20);
    FUN_00165254((QString *)&local_20);
    if (iVar1 == 0x1100226) {
      iVar1 = FUN_00165270(local_20,uStack_1c,DAT_02136c84,DAT_02136c88);
      if (iVar1 == 2) {
        slot_OK((CommonMessageBox *)param_1);
      }
    }
    else if ((iVar1 == 0x110022e) &&
            (iVar1 = FUN_00165270(local_20,uStack_1c,DAT_02136c8c,DAT_02136c90), iVar1 == 2)) {
      slot_Cancle((CommonMessageBox *)param_1);
    }
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
    QString::~QString(aQStack_24);
  }
  return;
}
