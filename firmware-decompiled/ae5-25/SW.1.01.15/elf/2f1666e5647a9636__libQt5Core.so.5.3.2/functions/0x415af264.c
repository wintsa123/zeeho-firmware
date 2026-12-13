// 功能：发出 QSignalMapper 的 mapped 信号。
// 名称：mapped
// 地址：0x415af264
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::mapped(QString const&) */

void __thiscall QSignalMapper::mapped(QSignalMapper *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_10);
  return;
}
