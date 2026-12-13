// 功能：构造 QFunnyPlayerSession 对象。
// 名称：QFunnyPlayerSession
// 地址：0x1c138
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::QFunnyPlayerSession(QFlags<QMediaPlayer::Flag>, QObject*) */

QFunnyPlayerSession * __thiscall
QFunnyPlayerSession::QFunnyPlayerSession
          (QFunnyPlayerSession *this,undefined4 param_2,QObject *param_3)

{
  undefined4 *puVar1;
  QFunnyPlayerSessionPrivate *this_00;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QObject::QObject((QObject *)this,param_3);
  *(undefined ***)this = &PTR_metaObject_00034e78;
  puVar1 = operator_new(0x880);
  *puVar1 = 0;
  QMutex::QMutex((QMutex *)(puVar1 + 1),1);
  QMutex::QMutex((QMutex *)(puVar1 + 2),0);
  QMutex::QMutex((QMutex *)(puVar1 + 3),0);
  QMutex::QMutex((QMutex *)(puVar1 + 4),0);
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0x16] = 0;
  *(undefined1 *)(puVar1 + 0x17) = 0;
  puVar1[0x14] = &QMapDataBase::shared_null;
  puVar1[0x15] = 0;
  QSemaphore::QSemaphore((QSemaphore *)(puVar1 + 0x18),0);
  puVar1[0x19] = param_2;
  QMediaTimeRange::QMediaTimeRange((QMediaTimeRange *)(puVar1 + 0x1a));
  *(undefined2 *)(puVar1 + 0x1b) = 0;
  puVar1[0x1c] = 0;
  local_34 = "qfunnyplayersession.cpp";
  puVar1[0x1f] = 0;
  local_30 = "QFunnyPlayerSession::QFunnyPlayerSession(QMediaPlayer::Flags, QObject*)";
  puVar1[0x1d] = &QArrayData::shared_null;
  puVar1[0x1e] = 0x3f800000;
  local_2c = "default";
  puVar1[0xc] = 0;
  puVar1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0x10] = 0;
  puVar1[0x11] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[0x12] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[0x13] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 **)(this + 8) = puVar1;
  local_3c = 1;
  local_38 = 0x3d7;
  QMessageLogger::debug
            ((char *)&local_3c,"D%s(%d):MagicPlayerlib version num:%s","QFunnyPlayerSession",0x3d7,
             "1.1.1603");
  local_34 = "qfunnyplayersession.cpp";
  local_3c = 1;
  local_30 = "QFunnyPlayerSession::QFunnyPlayerSession(QMediaPlayer::Flags, QObject*)";
  local_38 = 0x3d8;
  local_2c = "default";
  QMessageLogger::debug
            ((char *)&local_3c,"D%s(%d):MagicPlayerlib version info:%s","QFunnyPlayerSession",0x3d8,
             "buildtimer:2023/07/11-15:52:09,commitid:68f650a3d1bb38377ec04a9a3ad55c5759dd8cab");
  QObject::connect((Connection *)&local_3c,this,
                   "2playSessionMessage(QFunnyPlayerSession::MessageId,QVariant,QVariant)",this,
                   "1handleMessage(QFunnyPlayerSession::MessageId,QVariant,QVariant)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  puVar1 = operator_new(4);
  *(undefined4 **)(this + 0xc) = puVar1;
  *puVar1 = &QListData::shared_null;
  this_00 = *(QFunnyPlayerSessionPrivate **)(this + 8);
  *(QFunnyPlayerSession **)this_00 = this;
  QFunnyPlayerSessionPrivate::init(this_00);
  return this;
}
