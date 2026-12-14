// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QMetaType::typeFlags、QVariant::constData、QVariant::convert、QMetaObject::cast，根据条件分支处理。
// 名称：FUN_415b75e0
// 地址：0x415b75e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b75e0(QVariant *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  undefined8 uVar4;
  QObject *local_14 [2];

  uVar4 = QVariant::userType(param_1);
  iVar1 = QMetaType::typeFlags((QMetaType *)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  if (iVar1 << 0x1c < 0) {
    pQVar3 = *(QObject **)param_1;
  }
  else {
    iVar1 = QVariant::userType(param_1);
    if (iVar1 == 0x27) {
      puVar2 = (undefined4 *)QVariant::constData(param_1);
      pQVar3 = (QObject *)*puVar2;
    }
    else {
      iVar1 = QVariant::convert(param_1,0x27,local_14);
      pQVar3 = (QObject *)0x0;
      if (iVar1 != 0) {
        pQVar3 = local_14[0];
      }
    }
  }
  QMetaObject::cast((QMetaObject *)QObject::staticMetaObject,pQVar3);
  return;
}
