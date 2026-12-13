// 功能：QWindowPrivate：更新 Visibility。
// 名称：updateVisibility
// 地址：0x41ae48a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowPrivate::updateVisibility() */

void __thiscall QWindowPrivate::updateVisibility(QWindowPrivate *this)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_14;
  void *pvStack_10;
  int *piStack_c;

  iVar2 = *(int *)(this + 0x78);
  uVar1 = 0;
  if (this[0x50] != (QWindowPrivate)0x0) {
    switch(*(undefined4 *)(this + 0x74)) {
    case 0:
      uVar1 = 2;
      break;
    case 1:
      uVar1 = 3;
      break;
    case 2:
      uVar1 = 4;
      break;
    default:
      goto switchD_41ae48b8_caseD_3;
    case 4:
      uVar1 = 5;
    }
  }
  *(undefined4 *)(this + 0x78) = uVar1;
switchD_41ae48b8_caseD_3:
  iStack_14 = *(int *)(this + 0x78);
  if (iStack_14 == iVar2) {
    return;
  }
  piStack_c = &iStack_14;
  pvStack_10 = (void *)0x0;
  QMetaObject::activate
            (*(QObject **)(this + 4),(QMetaObject *)&QWindow::staticMetaObject,0xd,&pvStack_10);
  return;
}
