// 功能：实现 qt_metatype_id：处理相关业务逻辑；调用 FUN_0001fe18、QMetaObject::normalizedType、QMetaType::registerNormalizedType、QByteArray::~QByteArray，根据条件分支处理，返回处理结果。
// 名称：qt_metatype_id
// 地址：0x1ff38
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMetaTypeId<QFunnyPlayerSession::PlayerState>::qt_metatype_id() */

int QMetaTypeId<QFunnyPlayerSession::PlayerState>::qt_metatype_id(void)

{
  int iVar1;
  QByteArray aQStack_1c [8];

  iVar1 = qt_metatype_id()::metatype_id;
  FUN_0001fe18();
  if (iVar1 == 0) {
    QMetaObject::normalizedType((char *)aQStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Delete,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Create,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Destruct,
                       QtMetaTypePrivate::
                       QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Construct,4,
                       0x113,0);
    QByteArray::~QByteArray(aQStack_1c);
    FUN_0001fe18();
    qt_metatype_id()::metatype_id = iVar1;
  }
  return iVar1;
}
