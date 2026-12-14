// 功能：实现 processExposeEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processExposeEvent、FUN_41ae3b82、qt_window_private、QWindow::geometry、FUN_41ae35bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processExposeEvent
// 地址：0x41ae2a14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processExposeEvent(QWindowSystemInterfacePrivate::ExposeEvent*) */

void QGuiApplicationPrivate::processExposeEvent(ExposeEvent *param_1)

{
  QWindow *pQVar1;
  int iVar2;
  QSize aQStack_5c [8];
  QSize aQStack_54 [8];
  undefined1 auStack_4c [16];
  QResizeEvent aQStack_3c [28];

  pQVar1 = (QWindow *)FUN_41ae3b82(param_1 + 0xc);
  if (pQVar1 != (QWindow *)0x0) {
    iVar2 = qt_window_private(pQVar1);
    if (*(char *)(iVar2 + 0x7d) == '\0') {
      if (*(char *)(iVar2 + 0x7c) != '\0') {
        QWindow::geometry();
        FUN_41ae35bc(aQStack_5c,auStack_4c);
        FUN_41ae35bc(aQStack_54,iVar2 + 100);
        QResizeEvent::QResizeEvent(aQStack_3c,aQStack_5c,aQStack_54);
        QCoreApplication::sendSpontaneousEvent((QObject *)pQVar1,(QEvent *)aQStack_3c);
        *(undefined1 *)(iVar2 + 0x7c) = 0;
        QResizeEvent::~QResizeEvent(aQStack_3c);
      }
      *(undefined1 *)(iVar2 + 0x7d) = 1;
    }
    *(ExposeEvent *)(iVar2 + 0x51) = param_1[0x14];
    QExposeEvent::QExposeEvent((QExposeEvent *)aQStack_3c,(QRegion *)(param_1 + 0x18));
    QCoreApplication::sendSpontaneousEvent((QObject *)pQVar1,(QEvent *)aQStack_3c);
    QExposeEvent::~QExposeEvent((QExposeEvent *)aQStack_3c);
  }
  return;
}
