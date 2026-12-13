// 功能：析构 QList 对象。
// 名称：~QList
// 地址：0x1c4c4
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QMap<QFunnyPlayerSession::MessageId, QVariant> >::~QList() */

QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> * __thiscall
QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::~QList
          (QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    FUN_0001c4a2(*(undefined4 *)this);
  }
  return this;
}
