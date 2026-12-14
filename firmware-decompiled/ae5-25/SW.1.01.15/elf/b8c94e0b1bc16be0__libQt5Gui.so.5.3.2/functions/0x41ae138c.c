// 功能：实现 processKeyEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processKeyEvent、FUN_41ae3b82、QGuiApplication::focusWindow、QKeyEvent::QKeyEvent、QCoreApplication::sendSpontaneousEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processKeyEvent
// 地址：0x41ae138c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processKeyEvent(QWindowSystemInterfacePrivate::KeyEvent*) */

void QGuiApplicationPrivate::processKeyEvent(KeyEvent *param_1)

{
  QObject *pQVar1;
  QEvent aQStack_3c [16];
  undefined4 local_2c;

  pQVar1 = (QObject *)FUN_41ae3b82(param_1 + 0xc);
  modifier_buttons = *(undefined4 *)(param_1 + 0x1c);
  if (param_1[0x14] != (KeyEvent)0x0) {
    pQVar1 = (QObject *)QGuiApplication::focusWindow();
  }
  QKeyEvent::QKeyEvent
            ((QKeyEvent *)aQStack_3c,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x20)
             ,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x30),
             *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),param_1 + 0x24,
             param_1[0x28],*(undefined2 *)(param_1 + 0x2a));
  local_2c = *(undefined4 *)(param_1 + 0x18);
  if ((pQVar1 != (QObject *)0x0) && (*(char *)(*(int *)(pQVar1 + 4) + 0xb8) == '\0')) {
    QCoreApplication::sendSpontaneousEvent(pQVar1,aQStack_3c);
  }
  QKeyEvent::~QKeyEvent((QKeyEvent *)aQStack_3c);
  return;
}
