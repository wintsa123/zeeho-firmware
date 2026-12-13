// 功能：功能未能确认；可见对 qt_metatype_id、QMetaObject::normalizedType 的调用。
// 名称：qt_metatype_id
// 地址：0x18b48
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMetaTypeId<QMediaPlayer::MediaInvoke>::qt_metatype_id() */

int QMetaTypeId<QMediaPlayer::MediaInvoke>::qt_metatype_id(void)

{
  int iVar1;
  QByteArray aQStack_1c [8];

  iVar1 = qt_metatype_id()::metatype_id;
  FUN_00018b40();
  if (iVar1 == 0) {
    QMetaObject::normalizedType((char *)aQStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::MediaInvoke,true>::
                       Delete,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<QMediaPlayer::MediaInvoke,true>::Create,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::MediaInvoke,true>::
                       Destruct,QtMetaTypePrivate::
                                QMetaTypeFunctionHelper<QMediaPlayer::MediaInvoke,true>::Construct,4
                       ,0x113,0);
    QByteArray::~QByteArray(aQStack_1c);
    FUN_00018b40();
    qt_metatype_id()::metatype_id = iVar1;
  }
  return iVar1;
}
