// 功能：QObject：设置 ObjectName。
// 名称：setObjectName
// 地址：0x415ab2e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::setObjectName(QString const&) */

void __thiscall QObject::setObjectName(QObject *this,QString *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *apvStack_214 [128];

  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0x1c) == 0) {
    puVar1 = operator_new(0x18);
    *puVar1 = QArrayData::shared_null;
    puVar1[5] = QArrayData::shared_null;
    puVar1[1] = QListData::shared_null;
    puVar1[2] = QListData::shared_null;
    puVar1[3] = QArrayData::shared_null;
    puVar1[4] = QListData::shared_null;
    *(undefined4 **)(iVar3 + 0x1c) = puVar1;
  }
  iVar2 = ::operator==((QString *)(*(int *)(iVar3 + 0x1c) + 0x14),param_1);
  if (iVar2 == 0) {
    QString::operator=((QString *)(*(int *)(iVar3 + 0x1c) + 0x14),param_1);
    QMetaObject::activate(this,(QMetaObject *)staticMetaObject,2,apvStack_214 + 0x81);
    return;
  }
  return;
}
