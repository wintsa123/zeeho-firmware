// 功能：从 QVariant 取 DeviceListItemData*：先比较 userType 与注册元类型，不符时尝试 convert，成功返回指针否则空。
// 名称：metaType
// 地址：0x163760
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QVariantValueHelper<DeviceListItemData*>::metaType(QVariant const&) */

QVariant * __thiscall
QtPrivate::QVariantValueHelper<DeviceListItemData*>::metaType
          (QVariantValueHelper<DeviceListItemData*> *this,QVariant *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  QVariant *pQVar4;
  int iVar5;

  pvVar1 = (void *)QMetaTypeId<DeviceListItemData*>::qt_metatype_id();
  pvVar2 = (void *)QVariant::userType();
  if (pvVar2 == pvVar1) {
    puVar3 = (undefined4 *)QVariant::constData();
    pQVar4 = (QVariant *)*puVar3;
  }
  else {
    iVar5 = QVariant::convert((int)this,pvVar1);
    pQVar4 = (QVariant *)0x0;
    if (iVar5 != 0) {
      pQVar4 = param_1;
    }
  }
  return pQVar4;
}
