// 功能：功能未能确认；可见对 QMetaObject::normalizedType、qt_metatype_id 的调用。
// 名称：qRegisterMetaType<BtServiceEvent>
// 地址：0x2f758
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002f786 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<BtServiceEvent>(char const*, BtServiceEvent*,
   QtPrivate::MetaTypeDefinedHelper<BtServiceEvent,
   QMetaTypeId2<BtServiceEvent>::Defined&&(!QMetaTypeId2<BtServiceEvent>::IsBuiltIn)>::DefinedType)
    */

int qRegisterMetaType<BtServiceEvent>(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  QByteArray aQStack_1c [8];

  uVar1 = QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    FUN_0002f342(uVar1,QMetaTypeId<BtServiceEvent>::qt_metatype_id()::metatype_id);
    uVar3 = CONCAT44(extraout_r1,QMetaTypeId<BtServiceEvent>::qt_metatype_id()::metatype_id);
    if (extraout_r1 == 0) {
      iVar2 = qRegisterMetaType<BtServiceEvent>(uVar1,0xffffffff,1);
      uVar3 = FUN_0002f342(iVar2,iVar2);
    }
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    QMetaTypeId<BtServiceEvent>::qt_metatype_id()::metatype_id = (undefined4)uVar3;
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(aQStack_1c,iVar2);
      goto LAB_0002f7d6;
    }
  }
  uVar1 = 0x113;
  if (param_3 == 0) {
    uVar1 = 0x13;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (aQStack_1c,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtServiceEvent,true>::Delete,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtServiceEvent,true>::Create,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtServiceEvent,true>::Destruct,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtServiceEvent,true>::Construct,4,
                     uVar1,0);
LAB_0002f7d6:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar2;
}
