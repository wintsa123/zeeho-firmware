// 功能：实现 qRegisterMetaType<QFunnyPlayerSession::PlayerState>：初始化、分配或创建对象并建立所需关联；调用 QMetaObject::normalizedType、FUN_0001999e、qt_metatype_id、QMetaType::registerNormalizedTypedef、QMetaType::registerNormalizedType，操作全局量 LAB_0001b886，根据条件分支处理，返回处理结果。
// 名称：qRegisterMetaType<QFunnyPlayerSession::PlayerState>
// 地址：0x1b808
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001b836 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<QFunnyPlayerSession::PlayerState>(char const*,
   QFunnyPlayerSession::PlayerState*,
   QtPrivate::MetaTypeDefinedHelper<QFunnyPlayerSession::PlayerState,
   QMetaTypeId2<QFunnyPlayerSession::PlayerState>::Defined&&(!QMetaTypeId2<QFunnyPlayerSession::PlayerState>::IsBuiltIn)>::DefinedType)
    */

int qRegisterMetaType<QFunnyPlayerSession::PlayerState>(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  QByteArray aQStack_1c [8];

  uVar1 = QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    FUN_0001999e(uVar1,QMetaTypeId<QFunnyPlayerSession::PlayerState>::qt_metatype_id()::metatype_id)
    ;
    uVar3 = CONCAT44(extraout_r1,
                     QMetaTypeId<QFunnyPlayerSession::PlayerState>::qt_metatype_id()::metatype_id);
    if (extraout_r1 == 0) {
      iVar2 = qRegisterMetaType<QFunnyPlayerSession::PlayerState>(uVar1,0xffffffff,1);
      uVar3 = FUN_0001999e(iVar2,iVar2);
    }
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    QMetaTypeId<QFunnyPlayerSession::PlayerState>::qt_metatype_id()::metatype_id = (undefined4)uVar3
    ;
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(aQStack_1c,iVar2);
      goto LAB_0001b886;
    }
  }
  uVar1 = 0x113;
  if (param_3 == 0) {
    uVar1 = 0x13;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (aQStack_1c,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Delete,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Create,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Destruct,
                     QtMetaTypePrivate::
                     QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Construct,4,
                     uVar1,0);
LAB_0001b886:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar2;
}
