// 功能：QMetaObjectBuilder：添加 Property。
// 名称：addProperty
// 地址：0x415a66c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addProperty(QMetaProperty const&) */

QMetaProperty * QMetaObjectBuilder::addProperty(QMetaProperty *param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  QByteArray *in_r1;
  undefined4 uVar5;
  QMetaProperty *in_r2;
  QByteArray aQStack_28 [8];
  QByteArray aQStack_20 [8];

  pcVar2 = (char *)QMetaProperty::name(in_r2);
  QByteArray::QByteArray(aQStack_28,pcVar2,-1);
  pcVar2 = (char *)QMetaProperty::typeName();
  QByteArray::QByteArray(aQStack_20,pcVar2,-1);
  addProperty((QByteArray *)param_1,in_r1,(int)aQStack_28);
  FUN_414d7bbc(aQStack_20);
  FUN_414d7bbc(aQStack_28);
  bVar1 = (bool)QMetaProperty::isReadable(in_r2);
  QMetaPropertyBuilder::setReadable((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isWritable(in_r2);
  QMetaPropertyBuilder::setWritable((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isResettable(in_r2);
  QMetaPropertyBuilder::setResettable((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isDesignable((QObject *)in_r2);
  QMetaPropertyBuilder::setDesignable((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isScriptable((QObject *)in_r2);
  QMetaPropertyBuilder::setScriptable((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isStored((QObject *)in_r2);
  QMetaPropertyBuilder::setStored((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isEditable((QObject *)in_r2);
  QMetaPropertyBuilder::setEditable((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isUser((QObject *)in_r2);
  QMetaPropertyBuilder::setUser((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::hasStdCppSet(in_r2);
  QMetaPropertyBuilder::setStdCppSet((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isEnumType(in_r2);
  QMetaPropertyBuilder::setEnumOrFlag((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isConstant(in_r2);
  QMetaPropertyBuilder::setConstant((QMetaPropertyBuilder *)param_1,bVar1);
  bVar1 = (bool)QMetaProperty::isFinal(in_r2);
  QMetaPropertyBuilder::setFinal((QMetaPropertyBuilder *)param_1,bVar1);
  iVar3 = QMetaProperty::revision(in_r2);
  QMetaPropertyBuilder::setRevision((QMetaPropertyBuilder *)param_1,iVar3);
  iVar3 = QMetaProperty::hasNotifySignal(in_r2);
  if (iVar3 != 0) {
    QMetaProperty::notifySignal();
    QMetaMethod::methodSignature();
    iVar3 = indexOfMethod(in_r1);
    FUN_414d7bbc(aQStack_20);
    if (iVar3 == -1) {
      addMethod((QMetaMethod *)aQStack_20);
      iVar3 = QMetaMethodBuilder::index((QMetaMethodBuilder *)aQStack_20);
    }
    iVar4 = FUN_415a889c(*(int *)(in_r1 + 4) + 0x14,*(undefined4 *)(param_1 + 4));
    uVar5 = *(undefined4 *)(param_1 + 4);
    *(int *)(iVar4 + 0xc) = iVar3;
    iVar3 = FUN_415a889c(*(int *)(in_r1 + 4) + 0x14,uVar5);
    *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x400000;
  }
  return param_1;
}
