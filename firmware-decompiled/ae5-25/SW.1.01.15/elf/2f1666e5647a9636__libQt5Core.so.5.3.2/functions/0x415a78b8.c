// 功能：实现 deserialize：解析输入并执行相应处理流程；调用 QMetaObjectBuilder::deserialize、QByteArray::clear、FUN_415155e0、FUN_415a7e12、FUN_415a7e28，操作全局量 LAB_415a7974、LAB_415a7b6e，根据条件分支处理，包含循环遍历。
// 名称：deserialize
// 地址：0x415a78b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::deserialize(QDataStream&, QMap<QByteArray, QMetaObject const*> const&) */

void __thiscall
QMetaObjectBuilder::deserialize(QMetaObjectBuilder *this,QDataStream *param_1,QMap *param_2)

{
  int iVar1;
  int iVar2;
  QByteArray *pQVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  QByteArray aQStack_48 [8];
  QByteArray aQStack_40 [8];
  QByteArray aQStack_38 [8];
  undefined *local_30 [3];

  local_64 = QArrayData::shared_null;
  QByteArray::clear(*(QByteArray **)(this + 4));
  iVar5 = *(int *)(this + 4);
  *(undefined1 **)(iVar5 + 4) = QObject::staticMetaObject;
  local_30[0] = *(undefined **)(iVar5 + 0x18);
  *(undefined1 **)(iVar5 + 0x18) = QListData::shared_null;
  FUN_415155e0((QByteArray *)local_30);
  local_30[0] = *(undefined **)(*(int *)(this + 4) + 0x1c);
  *(undefined1 **)(*(int *)(this + 4) + 0x1c) = QListData::shared_null;
  FUN_415155e0((QByteArray *)local_30);
  local_30[0] = *(undefined **)(*(int *)(this + 4) + 0xc);
  *(undefined1 **)(*(int *)(this + 4) + 0xc) = QListData::shared_null;
  FUN_415a7e12((QByteArray *)local_30);
  local_30[0] = *(undefined **)(*(int *)(this + 4) + 0x14);
  *(undefined1 **)(*(int *)(this + 4) + 0x14) = QListData::shared_null;
  FUN_415a7e28((QByteArray *)local_30);
  local_30[0] = *(undefined **)(*(int *)(this + 4) + 0x20);
  *(undefined1 **)(*(int *)(this + 4) + 0x20) = QListData::shared_null;
  FUN_415a7e3e((QByteArray *)local_30);
  local_30[0] = *(undefined **)(*(int *)(this + 4) + 0x10);
  *(undefined1 **)(*(int *)(this + 4) + 0x10) = QListData::shared_null;
  FUN_415a7e12((QByteArray *)local_30);
  local_30[0] = *(undefined **)(*(int *)(this + 4) + 0x24);
  *(undefined1 **)(*(int *)(this + 4) + 0x24) = QListData::shared_null;
  FUN_415a7e54((QByteArray *)local_30);
  pQVar3 = *(QByteArray **)(this + 4);
  *(undefined4 *)(pQVar3 + 8) = 0;
  ::operator>>(param_1,pQVar3);
  ::operator>>(param_1,(QByteArray *)&local_64);
  if (*(int *)(local_64 + 4) == 0) {
    *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
LAB_415a7974:
    QDataStream::operator>>(param_1,&local_60);
    QDataStream::operator>>(param_1,&local_5c);
    QDataStream::operator>>(param_1,&local_58);
    QDataStream::operator>>(param_1,&local_54);
    QDataStream::operator>>(param_1,&local_50);
    QDataStream::operator>>(param_1,&local_4c);
    if (((((-1 < local_60) && (-1 < local_5c)) && (-1 < local_58)) &&
        ((-1 < local_54 && (-1 < local_50)))) && (-1 < local_4c)) {
      for (iVar5 = 0; iVar5 < local_60; iVar5 = iVar5 + 1) {
        iVar1 = QDataStream::status(param_1);
        if (iVar1 != 0) goto LAB_415a7b6e;
        local_30[0] = QArrayData::shared_null;
        ::operator>>(param_1,(QByteArray *)&local_64);
        ::operator>>(param_1,(QByteArray *)local_30);
        addClassInfo(this,(QByteArray *)&local_64,(QByteArray *)local_30);
        FUN_414d7bbc((QByteArray *)local_30);
      }
      for (iVar5 = 0; iVar5 < local_5c; iVar5 = iVar5 + 1) {
        iVar1 = QDataStream::status(param_1);
        if (iVar1 != 0) goto LAB_415a7b6e;
        ::operator>>(param_1,(QByteArray *)&local_64);
        addMethod(aQStack_48);
        iVar1 = FUN_415a8960(*(int *)(this + 4) + 0xc,iVar5);
        ::operator>>(param_1,(QByteArray *)(iVar1 + 4));
        FUN_415a86a4(param_1,iVar1 + 8);
        ::operator>>(param_1,(QByteArray *)(iVar1 + 0xc));
        QDataStream::operator>>(param_1,(int *)(iVar1 + 0x10));
        if (*(int *)(iVar1 + 0x10) << 0x18 < 0) {
          QDataStream::operator>>(param_1,(int *)(iVar1 + 0x14));
        }
        if ((*(uint *)(iVar1 + 0x10) & 0xf) >> 2 == 3) goto LAB_415a79da;
      }
      for (iVar5 = 0; iVar5 < local_58; iVar5 = iVar5 + 1) {
        iVar1 = QDataStream::status(param_1);
        if (iVar1 != 0) goto LAB_415a7b6e;
        local_30[0] = QArrayData::shared_null;
        ::operator>>(param_1,(QByteArray *)&local_64);
        ::operator>>(param_1,(QByteArray *)local_30);
        addProperty(aQStack_40,(QByteArray *)this,(int)&local_64);
        iVar1 = FUN_415a889c(*(int *)(this + 4) + 0x14,iVar5);
        QDataStream::operator>>(param_1,(int *)(iVar1 + 8));
        QDataStream::operator>>(param_1,(int *)(iVar1 + 0xc));
        iVar4 = *(int *)(iVar1 + 0xc);
        if (iVar4 < -1) {
LAB_415a7b28:
          QDataStream::setStatus(param_1,2);
          FUN_414d7bbc((QByteArray *)local_30);
          goto LAB_415a7b6e;
        }
        iVar6 = *(int *)(this + 4);
        iVar2 = FUN_415a7e74(iVar6 + 0xc);
        if ((iVar2 <= iVar4) ||
           ((iVar4 != -1 &&
            (iVar4 = FUN_415a8960(iVar6 + 0xc), (*(uint *)(iVar4 + 0x10) & 0xf) >> 2 != 1))))
        goto LAB_415a7b28;
        if (*(int *)(iVar1 + 8) << 8 < 0) {
          QDataStream::operator>>(param_1,(int *)(iVar1 + 0x10));
        }
        FUN_414d7bbc(local_30);
      }
      for (iVar5 = 0; iVar5 < local_54; iVar5 = iVar5 + 1) {
        iVar1 = QDataStream::status(param_1);
        if (iVar1 != 0) goto LAB_415a7b6e;
        ::operator>>(param_1,(QByteArray *)&local_64);
        addEnumerator(aQStack_38);
        iVar1 = FUN_415a89e4(*(int *)(this + 4) + 0x20,iVar5);
        QDataStream::operator>>(param_1,(bool *)(iVar1 + 4));
        FUN_415a86a4(param_1,iVar1 + 8);
        FUN_415a87bc(param_1,iVar1 + 0xc);
        iVar4 = FUN_415a7dcc(iVar1 + 8);
        if (iVar4 != *(int *)(*(int *)(iVar1 + 0xc) + 0xc) - *(int *)(*(int *)(iVar1 + 0xc) + 8))
        goto LAB_415a79da;
      }
      for (iVar5 = 0; iVar5 < local_50; iVar5 = iVar5 + 1) {
        iVar1 = QDataStream::status(param_1);
        if (iVar1 != 0) goto LAB_415a7b6e;
        ::operator>>(param_1,(QByteArray *)&local_64);
        addConstructor((QByteArray *)local_30);
        iVar1 = FUN_415a8960(*(int *)(this + 4) + 0x10,iVar5);
        ::operator>>(param_1,(QByteArray *)(iVar1 + 4));
        FUN_415a86a4(param_1,iVar1 + 8);
        ::operator>>(param_1,(QByteArray *)(iVar1 + 0xc));
        QDataStream::operator>>(param_1,(int *)(iVar1 + 0x10));
        if ((*(uint *)(iVar1 + 0x10) & 0xf) >> 2 != 3) goto LAB_415a79da;
      }
      for (iVar5 = 0; iVar5 < local_4c; iVar5 = iVar5 + 1) {
        iVar1 = QDataStream::status(param_1);
        if (iVar1 != 0) goto LAB_415a7b6e;
        ::operator>>(param_1,(QByteArray *)&local_64);
        iVar1 = FUN_415a5384(param_2,&local_64);
        if (iVar1 == 0) goto LAB_415a79da;
        addRelatedMetaObject((QMetaObject *)this);
      }
      ::operator>>(param_1,(QByteArray *)&local_64);
      goto LAB_415a7b6e;
    }
  }
  else {
    iVar5 = FUN_415a5384(param_2,(QByteArray *)&local_64);
    if (iVar5 != 0) {
      *(int *)(*(int *)(this + 4) + 4) = iVar5;
      goto LAB_415a7974;
    }
  }
LAB_415a79da:
  QDataStream::setStatus(param_1,2);
LAB_415a7b6e:
  FUN_414d7bbc((QByteArray *)&local_64);
  return;
}
