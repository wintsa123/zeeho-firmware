// 功能：发出 QFunnyPlayerSession 的 mediaMessageChanged 信号。
// 名称：mediaMessageChanged
// 地址：0x1fde8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::mediaMessageChanged(QMediaPlayer::MediaMessage, QVariant) */

void QFunnyPlayerSession::mediaMessageChanged(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0xf,&local_14);
  return;
}
