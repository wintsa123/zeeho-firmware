// 功能：功能未能确认；可见对 qt_metatype_id、QMetaObject::normalizedType 的调用。
// 名称：qt_metatype_id
// 地址：0x44828
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QMetaTypeId<_BleGattRemoteDeviceInfo>::qt_metatype_id() */

int QMetaTypeId<_BleGattRemoteDeviceInfo>::qt_metatype_id(void)

{
  int iVar1;
  QByteArray aQStack_1c [8];

  iVar1 = qt_metatype_id()::metatype_id;
  FUN_00044184();
  if (iVar1 == 0) {
    QMetaObject::normalizedType((char *)aQStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::
                       Delete,QtMetaTypePrivate::
                              QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::Create,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::
                       Destruct,QtMetaTypePrivate::
                                QMetaTypeFunctionHelper<_BleGattRemoteDeviceInfo,true>::Construct,
                       0x6c,0x103,0);
    QByteArray::~QByteArray(aQStack_1c);
    FUN_00044184();
    qt_metatype_id()::metatype_id = iVar1;
  }
  return iVar1;
}
