// 功能：发出 QGuiApplicationPrivate 的 emitLastWindowClosed 信号。
// 名称：emitLastWindowClosed
// 地址：0x41adf378
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::emitLastWindowClosed() */

void QGuiApplicationPrivate::emitLastWindowClosed(void)

{
  if ((QCoreApplication::self == (QObject *)0x0) ||
     (*(char *)(*(int *)(QCoreApplication::self + 4) + 0x58) == '\0')) {
    return;
  }
  QMetaObject::activate
            (QCoreApplication::self,(QMetaObject *)&QGuiApplication::staticMetaObject,2,(void **)0x0
            );
  return;
}
