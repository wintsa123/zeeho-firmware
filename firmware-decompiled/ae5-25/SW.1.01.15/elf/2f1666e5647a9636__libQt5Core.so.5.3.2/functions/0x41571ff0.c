// 功能：发出 QFileSystemWatcher 的 directoryChanged 信号。
// 名称：directoryChanged
// 地址：0x41571ff0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::directoryChanged(QString const&, QFileSystemWatcher::QPrivateSignal) */

void QFileSystemWatcher::directoryChanged(QObject *param_1,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
