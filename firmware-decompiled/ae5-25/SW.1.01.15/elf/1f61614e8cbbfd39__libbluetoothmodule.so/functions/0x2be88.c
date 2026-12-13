// 功能：功能未能确认；可见对 QMetaObject::normalizedType、qt_metatype_id 的调用。
// 名称：qRegisterMetaType<_BleGattRemoteDeviceInfo>
// 地址：0x2be88
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002beb6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int qRegisterMetaType<_BleGattRemoteDeviceInfo>(char const*, _BleGattRemoteDeviceInfo*,
   QtPrivate::MetaTypeDefinedHelper<_BleGattRemoteDeviceInfo,
   QMetaTypeId2<_BleGattRemoteDeviceInfo>::Defined&&(!QMetaTypeId2<_BleGattRemoteDeviceInfo>::IsBuiltIn)>::DefinedType)
    */

int qRegisterMetaType<_BleGattRemoteDeviceInfo>(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined8 uVar3;
  QByteArray aQStack_1c [8];

  uVar1 = QMetaObject::normalizedType((char *)aQStack_1c);
  if (param_2 == 0) {
    FUN_0002b27e(uVar1,QMetaTypeId<_BleGattRemoteDeviceInfo>::qt_metatype_id()::metatype_id);
    uVar3 = CONCAT44(extraout_r1,
                     QMetaTypeId<_BleGattRemoteDeviceInfo>::qt_metatype_id()::metatype_id);
    if (extraout_r1 == 0) {
      iVar2 = qRegisterMetaType<_BleGattRemoteDeviceInfo>(uVar1,0xffffffff,1);
      uVar3 = FUN_0002b27e(iVar2,iVar2);
    }
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    QMetaTypeId<_BleGattRemoteDeviceInfo>::qt_metatype_id()::metatype_id = (undefined4)uVar3;
    if (iVar2 != -1) {
      iVar2 = QMetaType::registerNormalizedTypedef(aQStack_1c,iVar2);
      goto LAB_0002bf06;
    }
  }
  uVar1 = 0x103;
  if (param_3 == 0) {
    uVar1 = 3;
  }
  iVar2 = QMetaType::registerNormalizedType
                    (aQStack_1c,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::
                     Delete,QtMetaTypePrivate::
                            QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::Create,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::
                     Destruct,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::Construct,0x6c
                     ,uVar1,0);
LAB_0002bf06:
  QByteArray::~QByteArray(aQStack_1c);
  return iVar2;
}
