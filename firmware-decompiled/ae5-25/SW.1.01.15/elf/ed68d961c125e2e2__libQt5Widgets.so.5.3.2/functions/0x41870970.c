// 功能：QApplicationPrivate：通知 LayoutDirectionChange。
// 名称：notifyLayoutDirectionChange
// 地址：0x41870970
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::notifyLayoutDirectionChange() */

void QApplicationPrivate::notifyLayoutDirectionChange(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  QWidget *this;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c [3];

  QApplication::topLevelWidgets();
  QGuiApplication::topLevelWindows();
  for (iVar8 = 0; iVar1 = FUN_41873a28(auStack_34), iVar8 < iVar1; iVar8 = iVar8 + 1) {
    puVar2 = (undefined4 *)FUN_41873a32(auStack_34,iVar8);
    this = (QWidget *)*puVar2;
    iVar1 = QWidget::windowHandle(this);
    local_2c[0] = iVar1;
    iVar3 = FUN_41874084(&local_30,(QEvent *)local_2c,0);
    if (iVar3 != -1) {
      FUN_4187422a(&local_30);
      iVar7 = *(int *)(local_30 + 0xc);
      piVar6 = (int *)(local_30 + 0x10 + (*(int *)(local_30 + 8) + iVar3) * 4);
      piVar5 = (int *)(local_30 + 0x10 + iVar7 * 4);
      piVar4 = piVar6;
      while (piVar6 = piVar6 + 1, piVar5 != piVar6) {
        if (iVar1 != *piVar6) {
          *piVar4 = *piVar6;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(local_30 + 0xc) = iVar7 - ((int)piVar5 - (int)piVar4 >> 2);
    }
    QEvent::QEvent((QEvent *)local_2c,0x25);
    QCoreApplication::sendEvent((QObject *)this,(QEvent *)local_2c);
    QEvent::~QEvent((QEvent *)local_2c);
  }
  iVar8 = 0;
  while( true ) {
    if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) <= iVar8) break;
    QEvent::QEvent((QEvent *)local_2c,0x25);
    iVar1 = *(int *)(local_30 + 8) + iVar8;
    iVar8 = iVar8 + 1;
    QCoreApplication::sendEvent(*(QObject **)(local_30 + iVar1 * 4 + 0x10),(QEvent *)local_2c);
    QEvent::~QEvent((QEvent *)local_2c);
  }
  FUN_41873da8(&local_30);
  FUN_41873d92(auStack_34);
  return;
}
