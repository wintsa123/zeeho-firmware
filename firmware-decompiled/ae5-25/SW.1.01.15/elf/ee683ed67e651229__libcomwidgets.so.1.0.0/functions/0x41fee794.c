// 功能：QMetaTypeId<QSequentialIterableImpl>::qt_metatype_id：首次调用时用 normalizedType 注册该类型（大小 0x38、标志 0x103）并缓存返回的元类型 id。
// 名称：qt_metatype_id
// 地址：0x41fee794
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id() */

int QMetaTypeId<QtMetaTypePrivate::QSequentialIterableImpl>::qt_metatype_id(void)

{
  int iVar1;
  QByteArray aQStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (qt_metatype_id()::metatype_id == 0) {
    QMetaObject::normalizedType((char *)aQStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::
                       Delete,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>
                              ::Create,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>::
                       Destruct,QtMetaTypePrivate::
                                QMetaTypeFunctionHelper<QtMetaTypePrivate::QSequentialIterableImpl,true>
                                ::Construct,0x38,0x103,0);
    QByteArray::~QByteArray(aQStack_1c);
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar1;
  }
  return qt_metatype_id()::metatype_id;
}
