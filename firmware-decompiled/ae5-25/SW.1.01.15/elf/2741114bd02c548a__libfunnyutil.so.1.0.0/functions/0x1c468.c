// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x1c468
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QFunnyPlayerSession::MessageId, QVariant>::~QMap() */

QMap<QFunnyPlayerSession::MessageId,QVariant> * __thiscall
QMap<QFunnyPlayerSession::MessageId,QVariant>::~QMap
          (QMap<QFunnyPlayerSession::MessageId,QVariant> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QFunnyPlayerSession::MessageId,QVariant>::destroy
              (*(QMapData<QFunnyPlayerSession::MessageId,QVariant> **)this);
  }
  return this;
}
