// 功能：发出 QFileSystemWatcher 的 fileChanged 信号。
// 名称：fileChanged
// 地址：0x41571fc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::fileChanged(QString const&, QFileSystemWatcher::QPrivateSignal) */

void QFileSystemWatcher::fileChanged(QObject *param_1,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
