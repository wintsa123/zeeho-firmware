// 功能：QMetaObjectBuilder：添加 Method。
// 名称：addMethod
// 地址：0x415a657e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::addMethod(QMetaMethod const&) */

QMetaMethod * QMetaObjectBuilder::addMethod(QMetaMethod *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 in_r1;
  QMetaMethod *in_r2;
  QMetaMethod *local_28;
  undefined4 uStack_24;
  QByteArray aQStack_1c [4];

  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  local_28 = param_1;
  uStack_24 = in_r1;
  iVar1 = QMetaMethod::methodType(in_r2);
  if (iVar1 == 0) {
    QMetaMethod::methodSignature();
    addMethod((QByteArray *)&local_28);
  }
  else {
    iVar1 = QMetaMethod::methodType(in_r2);
    if (iVar1 == 1) {
      QMetaMethod::methodSignature();
      addSignal((QByteArray *)&local_28);
    }
    else {
      iVar1 = QMetaMethod::methodType(in_r2);
      if (iVar1 == 2) {
        QMetaMethod::methodSignature();
        addSlot((QByteArray *)&local_28);
      }
      else {
        iVar1 = QMetaMethod::methodType(in_r2);
        if (iVar1 != 3) goto LAB_415a661a;
        QMetaMethod::methodSignature();
        addConstructor((QByteArray *)&local_28);
      }
    }
  }
  *(QMetaMethod **)param_1 = local_28;
  *(undefined4 *)(param_1 + 4) = uStack_24;
  FUN_414d7bbc(aQStack_1c);
LAB_415a661a:
  pcVar2 = (char *)QMetaMethod::typeName(in_r2);
  QByteArray::QByteArray(aQStack_1c,pcVar2,-1);
  QMetaMethodBuilder::setReturnType((QByteArray *)param_1);
  FUN_414d7bbc(aQStack_1c);
  QMetaMethod::parameterNames();
  QMetaMethodBuilder::setParameterNames((QList *)param_1);
  FUN_415155e0(aQStack_1c);
  pcVar2 = (char *)QMetaMethod::tag(in_r2);
  QByteArray::QByteArray(aQStack_1c,pcVar2,-1);
  QMetaMethodBuilder::setTag((QMetaMethodBuilder *)param_1,aQStack_1c);
  FUN_414d7bbc(aQStack_1c);
  uVar3 = QMetaMethod::access(in_r2);
  QMetaMethodBuilder::setAccess((QMetaMethodBuilder *)param_1,uVar3);
  iVar1 = QMetaMethod::attributes(in_r2);
  QMetaMethodBuilder::setAttributes((QMetaMethodBuilder *)param_1,iVar1);
  iVar1 = QMetaMethod::revision(in_r2);
  QMetaMethodBuilder::setRevision((QMetaMethodBuilder *)param_1,iVar1);
  return param_1;
}
