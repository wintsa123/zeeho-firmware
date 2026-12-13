// 功能：功能未能确认；可见对 qt_metatype_id、QMetaObject::normalizedType 的调用。
// 名称：qt_metatype_id
// 地址：0x19d80
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMetaTypeId<QMediaPlayer::AudioStreamInfo>::qt_metatype_id() */

int QMetaTypeId<QMediaPlayer::AudioStreamInfo>::qt_metatype_id(void)

{
  int iVar1;
  QByteArray aQStack_1c [8];

  iVar1 = qt_metatype_id()::metatype_id;
  FUN_0001999e();
  if (iVar1 == 0) {
    QMetaObject::normalizedType((char *)aQStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Delete,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Create,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Destruct,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Construct,0xc,
                       0x103,0);
    QByteArray::~QByteArray(aQStack_1c);
    FUN_0001999e();
    qt_metatype_id()::metatype_id = iVar1;
  }
  return iVar1;
}
