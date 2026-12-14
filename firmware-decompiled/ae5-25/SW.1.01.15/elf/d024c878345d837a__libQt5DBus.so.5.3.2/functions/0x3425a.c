// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::arguments、FUN_0002abc4、QVariant::toString、FUN_000242b0、QString::toUtf8_helper，操作全局量 LAB_000343b0、LAB_00034466，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003425a
// 地址：0x3425a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003425a(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  QVariant *pQVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  int local_64;
  QString aQStack_60 [4];
  undefined1 auStack_5c [4];
  QVariant aQStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;

  QDBusMessage::arguments();
  FUN_0002abc4((QVariant *)&local_38,0);
  QVariant::toString();
  FUN_000242b0((QVariant *)&local_38);
  QDBusMessage::arguments();
  FUN_0002abc4((QVariant *)&local_48,1);
  QVariant::toString();
  QString::toUtf8_helper(aQStack_60);
  FUN_00022f08((QVariant *)&local_38);
  FUN_000242b0((QVariant *)&local_48);
  QDBusMessage::arguments();
  iVar1 = FUN_0002abc4(auStack_5c,2);
  pvVar2 = (void *)FUN_0002ee90();
  pvVar3 = (void *)QVariant::userType();
  if (pvVar2 == pvVar3) {
    pQVar4 = (QVariant *)QVariant::constData();
    QVariant::QVariant((QVariant *)&local_48,pQVar4);
  }
  else {
    local_30 = 0x80000000;
    local_38 = 0;
    iVar1 = QVariant::convert(iVar1,pvVar2);
    local_40 = local_30;
    if (iVar1 == 0) {
      local_40 = 0x80000000;
      local_48 = 0;
    }
    else {
      local_30 = 0x80000000;
      local_48 = local_38;
      uStack_44 = uStack_34;
      local_38 = 0;
    }
    QVariant::~QVariant((QVariant *)&local_38);
  }
  QVariant::QVariant(aQStack_58,(QVariant *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  FUN_000242b0(auStack_5c);
  if ((*(int *)(param_2 + 8) << 0x1f < 0) &&
     (iVar1 = FUN_000333a4(*(undefined4 *)(param_2 + 4)), iVar1 != 0)) {
    uVar11 = FUN_000338ac(*(undefined4 *)(iVar1 + 8));
    iVar8 = (int)((ulonglong)uVar11 >> 0x20);
    iVar8 = iVar8 + *(int *)(iVar8 + 0xc);
    if (*(int *)(local_64 + 4) == 0) {
      for (; iVar8 != (int)uVar11; iVar8 = iVar8 + 8) {
        uVar10 = *(undefined4 *)(iVar8 + 4);
        QVariant::QVariant((QVariant *)&local_38,aQStack_58);
        iVar1 = FUN_00033a1c(uVar10,aQStack_60,(QVariant *)&local_38,0x440);
        QVariant::~QVariant((QVariant *)&local_38);
        if (iVar1 != 1) goto LAB_000343b0;
      }
      goto LAB_00034466;
    }
    puVar5 = (undefined4 *)FUN_000338b8(iVar8,(int)uVar11,(QString *)&local_64);
    puVar7 = *(uint **)(iVar1 + 8);
    if (1 < *puVar7) {
      if ((puVar7[2] & 0x7fffffff) == 0) {
        uVar10 = QArrayData::allocate(8,4,0,2);
        *(undefined4 *)(iVar1 + 8) = uVar10;
      }
      else {
        FUN_000335ec(iVar1 + 8,puVar7[1],puVar7[2] & 0x7fffffff,0);
      }
    }
    puVar6 = (undefined4 *)FUN_000338ac(*(undefined4 *)(iVar1 + 8));
    if (puVar5 == puVar6) goto LAB_00034466;
    FUN_0002421c((QVariant *)&local_38,*puVar5);
    iVar1 = QString::operator==((QString *)&local_64,local_38,uStack_34);
    if (iVar1 == 0) goto LAB_00034466;
    uVar9 = puVar5[1];
    QVariant::QVariant((QVariant *)&local_38,aQStack_58);
    uVar10 = 0x440;
  }
  else {
LAB_00034466:
    if (((*(uint *)(param_2 + 8) & 0x440) == 0) ||
       ((*(int *)(local_64 + 4) != 0 &&
        (iVar1 = FUN_00037cb8(*(undefined4 *)(param_2 + 4),(QString *)&local_64), iVar1 == 0)))) {
      if (*(int *)(local_64 + 4) == 0) {
        iVar1 = 1;
LAB_000343b0:
        FUN_00033ec8(param_1,param_3,(QString *)&local_64,aQStack_60,iVar1);
      }
      else {
        FUN_000338fa(param_1,param_3,(QString *)&local_64);
      }
      goto LAB_0003443a;
    }
    uVar9 = *(undefined4 *)(param_2 + 4);
    QVariant::QVariant((QVariant *)&local_38,aQStack_58);
    uVar10 = *(undefined4 *)(param_2 + 8);
  }
  uVar10 = FUN_00033a1c(uVar9,aQStack_60,(QVariant *)&local_38,uVar10);
  FUN_00033ec8(param_1,param_3,(QString *)&local_64,aQStack_60,uVar10);
  QVariant::~QVariant((QVariant *)&local_38);
LAB_0003443a:
  QVariant::~QVariant(aQStack_58);
  FUN_00022f3c(aQStack_60);
  FUN_00022f08((QString *)&local_64);
  return param_1;
}
