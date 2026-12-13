// 功能：发出 QFunnyPlayerSession 的 metaDataChanged 信号。
// 名称：metaDataChanged
// 地址：0x1fbac
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::metaDataChanged(QString const&, QVariant const&) */

void __thiscall
QFunnyPlayerSession::metaDataChanged(QFunnyPlayerSession *this,QString *param_1,QVariant *param_2)

{
  void *local_14;
  QString *pQStack_10;
  QVariant *local_c;

  local_14 = (void *)0x0;
  pQStack_10 = param_1;
  local_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_14);
  return;
}
