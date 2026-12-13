// 功能：发出 QFunnyPlayerSession 的 playbackComplete 信号。
// 名称：playbackComplete
// 地址：0x1fd30
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::playbackComplete() */

void __thiscall QFunnyPlayerSession::playbackComplete(QFunnyPlayerSession *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xb,(void **)0x0);
  return;
}
