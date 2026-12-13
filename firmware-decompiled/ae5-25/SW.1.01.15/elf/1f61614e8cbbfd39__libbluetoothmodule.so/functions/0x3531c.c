// 功能：功能未能确认；可见对 QMetaObject::normalizedType、DataMemoryBarrier 的调用。
// 名称：qRegisterMetaType<BtCallEvent>
// 地址：0x3531c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0003534a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<BtCallEvent>(char const*, BtCallEvent*,
   QtPrivate::MetaTypeDefinedHelper<BtCallEvent,
   QMetaTypeId2<BtCallEvent>::Defined&&(!QMetaTypeId2<BtCallEvent>::IsBuiltIn)>::DefinedType) */

int qRegisterMetaType<BtCallEvent>(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  QByteArray aQStack_1c [8];

  QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    DataMemoryBarrier(0x1f);
    if (QMetaTypeId<BtCallEvent>::qt_metatype_id()::metatype_id == 0) {
      QMetaTypeId<BtCallEvent>::qt_metatype_id()::metatype_id =
           qRegisterMetaType<BtCallEvent>(param_1,0xffffffff,1);
      DataMemoryBarrier(0x1f);
    }
    if (QMetaTypeId<BtCallEvent>::qt_metatype_id()::metatype_id != -1) {
      iVar1 = QMetaType::registerNormalizedTypedef
                        (aQStack_1c,QMetaTypeId<BtCallEvent>::qt_metatype_id()::metatype_id);
      goto LAB_0003539a;
    }
  }
  uVar2 = 0x113;
  if (param_3 == 0) {
    uVar2 = 0x13;
  }
  iVar1 = QMetaType::registerNormalizedType
                    (aQStack_1c,QtMetaTypePrivate::QMetaTypeFunctionHelper<BtCallEvent,true>::Delete
                     ,QtMetaTypePrivate::QMetaTypeFunctionHelper<BtCallEvent,true>::Create,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtCallEvent,true>::Destruct,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtCallEvent,true>::Construct,4,uVar2
                     ,0);
LAB_0003539a:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar1;
}
