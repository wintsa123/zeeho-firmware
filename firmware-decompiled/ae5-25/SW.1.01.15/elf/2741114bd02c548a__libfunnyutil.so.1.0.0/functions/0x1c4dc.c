// 功能：实现 stop：清理、释放相关资源或注销对象；调用 QFunnyPlayerSession::stop、QMutex::lock、QMutex::unlock、QFunnyPlayerSessionPrivate::listLock、QList，读写参数对象字段，返回处理结果。
// 名称：stop
// 地址：0x1c4dc
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::stop() */

void QFunnyPlayerSession::stop(void)

{
  int in_r0;
  QFunnyPlayerSessionPrivate *this;
  undefined4 local_1c [2];

  this = *(QFunnyPlayerSessionPrivate **)(in_r0 + 8);
  this[0x14] = (QFunnyPlayerSessionPrivate)0x1;
  QMutex::lock();
  QMutex::unlock();
  QFunnyPlayerSessionPrivate::listLock(this,0x452);
  local_1c[0] = **(undefined4 **)(in_r0 + 0xc);
  **(undefined4 **)(in_r0 + 0xc) = &QListData::shared_null;
  QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::~QList
            ((QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *)local_1c);
  QFunnyPlayerSessionPrivate::listUnlock(this,0x454);
  QFunnyPlayerSessionPrivate::stop(this);
  this[0x14] = (QFunnyPlayerSessionPrivate)0x0;
  return;
}
