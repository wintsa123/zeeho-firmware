// 功能：QWindowPrivate：设置 Cursor。
// 名称：setCursor
// 地址：0x41ae5a7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowPrivate::setCursor(QCursor const*) */

void QWindowPrivate::setCursor(QCursor *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QCursor *in_r1;
  QCursor *pQVar4;
  QObject *pQVar5;
  QCursor *local_24 [3];

  pQVar5 = *(QObject **)(param_1 + 4);
  local_24[0] = in_r1;
  if (in_r1 == (QCursor *)0x0) {
    if (param_1[0xcc] == (QCursor)0x0) {
      return;
    }
    QCursor::QCursor((QCursor *)local_24);
    pQVar4 = *(QCursor **)(param_1 + 200);
    *(QCursor **)(param_1 + 200) = local_24[0];
    local_24[0] = pQVar4;
    QCursor::~QCursor((QCursor *)local_24);
    param_1[0xcc] = (QCursor)0x0;
  }
  else {
    iVar1 = QCursor::shape(in_r1);
    if (((iVar1 < 0x16) && (param_1[0xcc] != (QCursor)0x0)) &&
       (iVar3 = QCursor::shape(param_1 + 200), iVar3 == iVar1)) {
      return;
    }
    QCursor::operator=(param_1 + 200,in_r1);
    param_1[0xcc] = (QCursor)0x1;
  }
  piVar2 = (int *)QScreen::handle(*(QScreen **)(param_1 + 0xc4));
  iVar1 = (**(code **)(*piVar2 + 0x48))();
  if (iVar1 != 0) {
    applyCursor((QWindowPrivate *)param_1);
    QEvent::QEvent((QEvent *)local_24,0xb7);
    QCoreApplication::sendEvent(pQVar5,(QEvent *)local_24);
    QEvent::~QEvent((QEvent *)local_24);
  }
  return;
}
