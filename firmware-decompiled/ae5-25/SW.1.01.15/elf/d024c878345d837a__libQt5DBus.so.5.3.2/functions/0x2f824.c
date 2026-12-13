// 功能：QDBusInterface：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x2f824
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusInterface::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDBusInterface::qt_metacall(QDBusInterface *this,int param_2,undefined4 param_3,void **param_4)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  undefined4 *puVar4;
  QVariant *this_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  char *__s;
  QObject *pQVar12;
  int local_60;
  undefined4 local_4c;
  uint *local_48;
  QDBusMessage aQStack_44 [4];
  undefined1 auStack_40 [8];
  uint *local_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [24];

  iVar6 = QDBusAbstractInterface::qt_metacall();
  if (((iVar6 < 0) || (iVar7 = *(int *)(this + 4), *(char *)(iVar7 + 0x68) == '\0')) ||
     (*(int *)(iVar7 + 0x6c) == 0)) {
    return iVar6;
  }
  if (param_2 == 0) {
    pQVar12 = *(QObject **)(iVar7 + 4);
    QMetaObject::methodOffset();
    QMetaObject::method((int)auStack_40);
    iVar1 = QMetaMethod::methodType();
    if (iVar1 == 1) {
      QMetaObject::activate(pQVar12,*(QMetaObject **)(iVar7 + 0x6c),iVar6,param_4);
    }
    else {
      iVar1 = QMetaMethod::methodType();
      if ((iVar1 == 2) || (iVar1 = QMetaMethod::methodType(), iVar1 == 0)) {
        QMetaMethod::name();
        __s = (char *)((int)local_38 + local_38[3]);
        sVar2 = 0;
        if (__s != (char *)0x0) {
          for (; (local_38[1] != sVar2 && (__s[sVar2] != '\0')); sVar2 = sVar2 + 1) {
          }
        }
        if ((__s != (char *)0x0) && (sVar2 == 0xffffffff)) {
          sVar2 = strlen(__s);
        }
        local_4c = QString::fromLatin1_helper(__s,sVar2);
        FUN_00022f3c((QVariant *)&local_38);
        puVar3 = (uint *)QDBusMetaObject::inputTypesForMethod
                                   (*(QDBusMetaObject **)(iVar7 + 0x6c),iVar6);
        uVar8 = *puVar3;
        local_48 = &QListData::shared_null;
        for (iVar1 = 1; iVar1 <= (int)uVar8; iVar1 = iVar1 + 1) {
          QVariant::QVariant((QVariant *)&local_38,puVar3[iVar1],param_4[iVar1]);
          if (*local_48 < 2) {
            puVar4 = (undefined4 *)QListData::append();
          }
          else {
            puVar4 = (undefined4 *)FUN_0002446a(&local_48,0x7fffffff,1);
          }
          this_00 = operator_new(0x10);
          QVariant::QVariant(this_00,(QVariant *)&local_38);
          *puVar4 = this_00;
          QVariant::~QVariant((QVariant *)&local_38);
        }
        QDBusAbstractInterface::callWithArgumentList
                  ((QDBusAbstractInterface *)aQStack_44,pQVar12,1,&local_4c,&local_48);
        iVar1 = QDBusMessage::type(aQStack_44);
        if (iVar1 == 2) {
          QDBusMessage::arguments();
          puVar3 = local_38;
          local_38 = local_48;
          local_48 = puVar3;
          FUN_000242b0((QVariant *)&local_38);
          puVar3 = local_48;
          uVar9 = local_48[2];
          puVar11 = local_48 + uVar9 + 4;
          piVar5 = (int *)QDBusMetaObject::outputTypesForMethod
                                    (*(QDBusMetaObject **)(iVar7 + 0x6c),iVar6);
          piVar10 = piVar5 + 1;
          local_60 = *piVar5;
          iVar6 = QMetaMethod::returnType();
          if ((iVar6 != 0) && (iVar6 = QMetaMethod::returnType(), iVar6 != 0x2b)) {
            if ((*param_4 != (void *)0x0) && (puVar11 != local_48 + local_48[3] + 4)) {
              piVar10 = piVar5 + 2;
              FUN_0002f22c(*param_4,piVar5[1],puVar3[uVar9 + 4]);
            }
            puVar11 = puVar11 + 1;
            local_60 = local_60 + -1;
          }
          iVar6 = 0;
          param_4 = param_4 + (uVar8 & ~((int)uVar8 >> 0x1f));
          for (; (iVar6 < local_60 && (param_4 = param_4 + 1, puVar11 != local_48 + local_48[3] + 4)
                 ); puVar11 = puVar11 + 1) {
            piVar5 = piVar10 + iVar6;
            iVar6 = iVar6 + 1;
            FUN_0002f22c(*param_4,*piVar5,*puVar11);
          }
        }
        QDBusError::QDBusError((QDBusError *)&local_38,aQStack_44);
        iVar6 = -1;
        QDBusError::operator=((QDBusError *)(iVar7 + 0x54),(QDBusError *)&local_38);
        FUN_00022f08(auStack_30);
        FUN_00022f08(auStack_34);
        QDBusMessage::~QDBusMessage(aQStack_44);
        FUN_000242b0(&local_48);
        FUN_00022f08(&local_4c);
      }
    }
  }
  return iVar6;
}
