// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::propertyCount、QMetaObject::property、QMetaProperty::isReadable、QMetaProperty::userType、QDBusMetaType::typeToSignature，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000344b0
// 地址：0x344b0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_000344b0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_54 [4];
  QObject aQStack_50 [8];
  uint local_48;
  QObject aQStack_3c [24];

  *param_1 = &QMapDataBase::shared_null;
  (**(code **)*param_2)(param_2);
  iVar1 = QMetaObject::propertyCount();
  for (; iVar2 = QMetaObject::propertyCount(), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    QMetaObject::property((int)aQStack_3c);
    iVar2 = QMetaProperty::isReadable();
    if ((((iVar2 != 0) &&
         (uVar4 = QMetaProperty::userType(), (QDBusMetaType *)uVar4 != (QDBusMetaType *)0x0)) &&
        (iVar2 = QDBusMetaType::typeToSignature
                           ((QDBusMetaType *)uVar4,(int)((ulonglong)uVar4 >> 0x20)), iVar2 != 0)) &&
       (((iVar2 = QMetaProperty::isScriptable(aQStack_3c), iVar2 != 0 && ((param_3 & 0x40) != 0)) ||
        ((iVar2 = QMetaProperty::isScriptable(aQStack_3c), iVar2 == 0 && ((param_3 & 0x400) != 0))))
       )) {
      QMetaProperty::read(aQStack_50);
      if ((local_48 & 0x3fffffff) != 0) {
        uVar3 = QMetaProperty::name();
        FUN_0002a962(auStack_54,uVar3,0xffffffff);
        FUN_0003485e(param_1,auStack_54,aQStack_50);
        FUN_00022f08(auStack_54);
      }
      QVariant::~QVariant((QVariant *)aQStack_50);
    }
  }
  return param_1;
}
