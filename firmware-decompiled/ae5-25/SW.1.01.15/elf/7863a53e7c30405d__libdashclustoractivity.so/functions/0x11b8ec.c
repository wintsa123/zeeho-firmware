// 功能：功能未能确认；可见对 DataMemoryBarrier、qt_metatype_id 的调用。
// 名称：qt_metatype_id
// 地址：0x11b8ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaTypeId<configListItem>::qt_metatype_id() */

int QMetaTypeId<configListItem>::qt_metatype_id(void)

{
  int iVar1;
  QByteArray aQStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (qt_metatype_id()::metatype_id == 0) {
    QMetaObject::normalizedType((char *)aQStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem,true>::Delete,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem,true>::Create,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem,true>::Destruct,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<configListItem,true>::Construct,
                       0x2c,0x103,0);
    QByteArray::~QByteArray(aQStack_1c);
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar1;
  }
  return qt_metatype_id()::metatype_id;
}
