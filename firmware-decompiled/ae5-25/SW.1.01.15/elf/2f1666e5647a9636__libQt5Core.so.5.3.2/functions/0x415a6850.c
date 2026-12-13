// 功能：QMetaObjectBuilder：添加 Constructor。
// 名称：addConstructor
// 地址：0x415a6850
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addConstructor(QMetaMethod const&) */

QMetaMethod * QMetaObjectBuilder::addConstructor(QMetaMethod *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  QMetaMethod *in_r2;
  QByteArray aQStack_1c [8];

  QMetaMethod::methodSignature();
  addConstructor((QByteArray *)param_1);
  FUN_414d7bbc(aQStack_1c);
  pcVar1 = (char *)QMetaMethod::typeName(in_r2);
  QByteArray::QByteArray(aQStack_1c,pcVar1,-1);
  QMetaMethodBuilder::setReturnType((QByteArray *)param_1);
  FUN_414d7bbc(aQStack_1c);
  QMetaMethod::parameterNames();
  QMetaMethodBuilder::setParameterNames((QList *)param_1);
  FUN_415155e0(aQStack_1c);
  pcVar1 = (char *)QMetaMethod::tag(in_r2);
  QByteArray::QByteArray(aQStack_1c,pcVar1,-1);
  QMetaMethodBuilder::setTag((QMetaMethodBuilder *)param_1,aQStack_1c);
  FUN_414d7bbc(aQStack_1c);
  uVar2 = QMetaMethod::access(in_r2);
  QMetaMethodBuilder::setAccess((QMetaMethodBuilder *)param_1,uVar2);
  iVar3 = QMetaMethod::attributes(in_r2);
  QMetaMethodBuilder::setAttributes((QMetaMethodBuilder *)param_1,iVar3);
  return param_1;
}
