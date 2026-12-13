// 功能：功能未能确认；可见对 qt_metatype_id、QMetaObject::normalizedType 的调用。
// 名称：qt_metatype_id
// 地址：0x3ff88
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMetaTypeId<BtAudioStatus>::qt_metatype_id() */

int QMetaTypeId<BtAudioStatus>::qt_metatype_id(void)

{
  int iVar1;
  QByteArray aQStack_1c [8];

  iVar1 = qt_metatype_id()::metatype_id;
  FUN_0003fe68();
  if (iVar1 == 0) {
    QMetaObject::normalizedType((char *)aQStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtAudioStatus,true>::Delete,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtAudioStatus,true>::Create,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtAudioStatus,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<BtAudioStatus,true>::Construct,4,
                       0x113,0);
    QByteArray::~QByteArray(aQStack_1c);
    FUN_0003fe68();
    qt_metatype_id()::metatype_id = iVar1;
  }
  return iVar1;
}
