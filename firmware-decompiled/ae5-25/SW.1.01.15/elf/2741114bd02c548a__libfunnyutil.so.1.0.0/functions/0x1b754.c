// 功能：实现 qRegisterMetaType<QFunnyPlayerSession::MessageId>：初始化、分配或创建对象并建立所需关联；调用 QMetaObject::normalizedType、FUN_0001999e、qt_metatype_id、QMetaType::registerNormalizedTypedef、QMetaType::registerNormalizedType，操作全局量 LAB_0001b7d2，根据条件分支处理，返回处理结果。
// 名称：qRegisterMetaType<QFunnyPlayerSession::MessageId>
// 地址：0x1b754
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001b782 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<QFunnyPlayerSession::MessageId>(char const*,
   QFunnyPlayerSession::MessageId*, QtPrivate::MetaTypeDefinedHelper<QFunnyPlayerSession::MessageId,
   QMetaTypeId2<QFunnyPlayerSession::MessageId>::Defined&&(!QMetaTypeId2<QFunnyPlayerSession::MessageId>::IsBuiltIn)>::DefinedType)
    */

int qRegisterMetaType<QFunnyPlayerSession::MessageId>(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  QByteArray aQStack_1c [8];

  uVar1 = QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    FUN_0001999e(uVar1,QMetaTypeId<QFunnyPlayerSession::MessageId>::qt_metatype_id()::metatype_id);
    uVar3 = CONCAT44(extraout_r1,
                     QMetaTypeId<QFunnyPlayerSession::MessageId>::qt_metatype_id()::metatype_id);
    if (extraout_r1 == 0) {
      iVar2 = qRegisterMetaType<QFunnyPlayerSession::MessageId>(uVar1,0xffffffff,1);
      uVar3 = FUN_0001999e(iVar2,iVar2);
    }
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    QMetaTypeId<QFunnyPlayerSession::MessageId>::qt_metatype_id()::metatype_id = (undefined4)uVar3;
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(aQStack_1c,iVar2);
      goto LAB_0001b7d2;
    }
  }
  uVar1 = 0x113;
  if (param_3 == 0) {
    uVar1 = 0x13;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (aQStack_1c,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::MessageId,true>
                     ::Delete,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<QFunnyPlayerSession::MessageId,true>::Create,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::MessageId,true>
                     ::Destruct,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::MessageId,true>
                     ::Construct,4,uVar1,0);
LAB_0001b7d2:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar2;
}
