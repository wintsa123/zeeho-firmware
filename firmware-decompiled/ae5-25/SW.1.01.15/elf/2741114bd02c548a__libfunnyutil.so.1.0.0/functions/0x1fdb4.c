// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：playSessionMessage
// 地址：0x1fdb4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::playSessionMessage(QFunnyPlayerSession::MessageId, QVariant, QVariant) */

void __thiscall
QFunnyPlayerSession::playSessionMessage
          (QFunnyPlayerSession *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  void *local_18;
  undefined4 *local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_18 = (void *)0x0;
  local_14 = &local_1c;
  local_1c = param_2;
  uStack_10 = param_3;
  local_c = param_4;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xe,&local_18);
  return;
}
