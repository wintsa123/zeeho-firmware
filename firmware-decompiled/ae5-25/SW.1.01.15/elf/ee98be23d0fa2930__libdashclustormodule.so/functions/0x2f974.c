// 功能：功能未能确认；可见对 QMetaObject::normalizedType、qt_metatype_id 的调用。
// 名称：qRegisterMetaType<BtDownloadStatus>
// 地址：0x2f974
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002f9a2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<BtDownloadStatus>(char const*, BtDownloadStatus*,
   QtPrivate::MetaTypeDefinedHelper<BtDownloadStatus,
   QMetaTypeId2<BtDownloadStatus>::Defined&&(!QMetaTypeId2<BtDownloadStatus>::IsBuiltIn)>::DefinedType)
    */

int qRegisterMetaType<BtDownloadStatus>(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  QByteArray aQStack_1c [8];

  uVar1 = QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    FUN_0002f342(uVar1,QMetaTypeId<BtDownloadStatus>::qt_metatype_id()::metatype_id);
    uVar3 = CONCAT44(extraout_r1,QMetaTypeId<BtDownloadStatus>::qt_metatype_id()::metatype_id);
    if (extraout_r1 == 0) {
      iVar2 = qRegisterMetaType<BtDownloadStatus>(uVar1,0xffffffff,1);
      uVar3 = FUN_0002f342(iVar2,iVar2);
    }
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    QMetaTypeId<BtDownloadStatus>::qt_metatype_id()::metatype_id = (undefined4)uVar3;
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(aQStack_1c,iVar2);
      goto LAB_0002f9f2;
    }
  }
  uVar1 = 0x113;
  if (param_3 == 0) {
    uVar1 = 0x13;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (aQStack_1c,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtDownloadStatus,true>::Delete,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtDownloadStatus,true>::Create,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtDownloadStatus,true>::Destruct,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<BtDownloadStatus,true>::Construct,4,
                     uVar1,0);
LAB_0002f9f2:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar2;
}
