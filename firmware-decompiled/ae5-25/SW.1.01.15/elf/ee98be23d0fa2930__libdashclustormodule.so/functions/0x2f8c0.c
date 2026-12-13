// 功能：功能未能确认；可见对 QMetaObject::normalizedType、qt_metatype_id 的调用。
// 名称：qRegisterMetaType<BtConnState>
// 地址：0x2f8c0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002f8ee */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<BtConnState>(char const*, BtConnState*,
   QtPrivate::MetaTypeDefinedHelper<BtConnState,
   QMetaTypeId2<BtConnState>::Defined&&(!QMetaTypeId2<BtConnState>::IsBuiltIn)>::DefinedType) */

int qRegisterMetaType<BtConnState>(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  QByteArray aQStack_1c [8];

  uVar1 = QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    FUN_0002f342(uVar1,QMetaTypeId<BtConnState>::qt_metatype_id()::metatype_id);
    uVar3 = CONCAT44(extraout_r1,QMetaTypeId<BtConnState>::qt_metatype_id()::metatype_id);
    if (extraout_r1 == 0) {
      iVar2 = qRegisterMetaType<BtConnState>(uVar1,0xffffffff,1);
      uVar3 = FUN_0002f342(iVar2,iVar2);
    }
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    QMetaTypeId<BtConnState>::qt_metatype_id()::metatype_id = (undefined4)uVar3;
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(aQStack_1c,iVar2);
      goto LAB_0002f93e;
    }
  }
  uVar1 = 0x113;
  if (param_3 == 0) {
    uVar1 = 0x13;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (aQStack_1c,QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnState,true>::Delete
                     ,QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnState,true>::Create,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnState,true>::Destruct,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtConnState,true>::Construct,4,uVar1
                     ,0);
LAB_0002f93e:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar2;
}
