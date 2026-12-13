// 功能：功能未能确认；可见对 QMetaObject::normalizedType、qt_metatype_id 的调用。
// 名称：qRegisterMetaType<BtProfileType>
// 地址：0x2bd20
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002bd4e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<BtProfileType>(char const*, BtProfileType*,
   QtPrivate::MetaTypeDefinedHelper<BtProfileType,
   QMetaTypeId2<BtProfileType>::Defined&&(!QMetaTypeId2<BtProfileType>::IsBuiltIn)>::DefinedType) */

int qRegisterMetaType<BtProfileType>(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  QByteArray aQStack_1c [8];

  uVar1 = QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    FUN_0002b27e(uVar1,QMetaTypeId<BtProfileType>::qt_metatype_id()::metatype_id);
    uVar3 = CONCAT44(extraout_r1,QMetaTypeId<BtProfileType>::qt_metatype_id()::metatype_id);
    if (extraout_r1 == 0) {
      iVar2 = qRegisterMetaType<BtProfileType>(uVar1,0xffffffff,1);
      uVar3 = FUN_0002b27e(iVar2,iVar2);
    }
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    QMetaTypeId<BtProfileType>::qt_metatype_id()::metatype_id = (undefined4)uVar3;
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(aQStack_1c,iVar2);
      goto LAB_0002bd9e;
    }
  }
  uVar1 = 0x113;
  if (param_3 == 0) {
    uVar1 = 0x13;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (aQStack_1c,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtProfileType,true>::Delete,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtProfileType,true>::Create,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtProfileType,true>::Destruct,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtProfileType,true>::Construct,4,
                     uVar1,0);
LAB_0002bd9e:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar2;
}
