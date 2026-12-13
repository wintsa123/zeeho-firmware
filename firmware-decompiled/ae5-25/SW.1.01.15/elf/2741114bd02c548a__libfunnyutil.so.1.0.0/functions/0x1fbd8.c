// 功能：发出 QFunnyPlayerSession 的 metadataChanged 信号。
// 名称：metadataChanged
// 地址：0x1fbd8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::metadataChanged(QMap<QString, QVariant>) */

void __thiscall QFunnyPlayerSession::metadataChanged(QFunnyPlayerSession *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
