// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QVariant::toDouble、FUN_418c138c、FUN_418f2de4、QLocale::decimalPoint，操作全局量 LAB_418f3b0a、LAB_418f3b2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_418f39b6
// 地址：0x418f39b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_418f39b6(QVariant *param_1,int param_2,QString *param_3,int *param_4,int *param_5)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_s1;
  double dVar10;
  undefined4 extraout_s1_00;
  double dVar11;
  undefined4 extraout_s1_01;
  double dVar12;
  undefined4 extraout_s1_02;
  uint *local_60;
  undefined4 local_5c;
  uint local_58;
  uint **ppuStack_54;
  uint *local_50;
  int local_4c;

  iVar6 = operator==((QString *)(param_2 + 0x16c),param_3);
  if ((iVar6 != 0) && (*(int *)(*(int *)param_3 + 4) != 0)) {
    *param_5 = *(int *)(param_2 + 0x180);
    QVariant::QVariant(param_1,(QVariant *)(param_2 + 0x170));
    return param_1;
  }
  uVar9 = QVariant::toDouble((bool *)(param_2 + 0x130));
  dVar10 = (double)CONCAT44(extraout_s1,uVar9);
  uVar9 = QVariant::toDouble((bool *)(param_2 + 0x120));
  dVar11 = (double)CONCAT44(extraout_s1_00,uVar9);
  FUN_418c138c(&local_60,param_2,param_3,param_4);
  uVar7 = local_60[1];
  if (uVar7 == 1) {
    sVar1 = FUN_418f2de4(local_60,0);
    sVar2 = QLocale::decimalPoint();
    if (sVar2 != sVar1) {
LAB_418f3b0a:
      if (((dVar10 < 0.0) || (sVar1 = FUN_418f2de4(local_60,0), sVar1 != 0x2b)) &&
         ((0.0 < dVar11 || (sVar1 = FUN_418f2de4(local_60,0), sVar1 != 0x2d)))) goto LAB_418f3b2c;
    }
    iVar6 = 1;
LAB_418f3a52:
    *param_5 = iVar6;
    dVar12 = dVar11;
    goto LAB_418f3a58;
  }
  if (uVar7 == 2) {
    sVar1 = FUN_418f2de4(local_60,1);
    sVar2 = QLocale::decimalPoint();
    if (sVar1 == sVar2) goto LAB_418f3b0a;
  }
  else if (uVar7 == 0) {
    if (dVar10 == dVar11) {
      iVar6 = 0;
    }
    else {
      iVar6 = 1;
    }
    goto LAB_418f3a52;
  }
LAB_418f3b2c:
  sVar1 = FUN_418f2de4(local_60,0);
  sVar2 = QLocale::groupSeparator();
  if (sVar2 == sVar1) goto LAB_418f3b4a;
  if (1 < (int)uVar7) {
    uVar9 = QLocale::decimalPoint();
    iVar6 = QString::indexOf(&local_60,uVar9,0,1);
    if (iVar6 == -1) {
      sVar1 = FUN_418f2de4(local_60,uVar7 - 1);
      sVar2 = FUN_418f2de4(local_60,uVar7 - 2);
      sVar4 = QLocale::groupSeparator();
      if (((sVar4 == sVar1) || (iVar6 = FUN_418f3ea2(sVar1), iVar6 != 0)) &&
         ((sVar4 = QLocale::groupSeparator(), sVar4 == sVar2 ||
          (iVar6 = FUN_418f3ea2(sVar2), iVar6 != 0)))) goto LAB_418f3b4a;
      iVar6 = FUN_418f3ea2(sVar1);
      if (iVar6 != 0) {
        uVar3 = QLocale::groupSeparator();
        iVar6 = FUN_418f3ea2(uVar3);
        if ((iVar6 == 0) || (iVar6 = FUN_418f3ea2(sVar2), iVar6 != 0)) goto LAB_418f3b4a;
      }
    }
    else {
      iVar8 = iVar6 + 1;
      if (iVar8 < (int)local_60[1]) {
        sVar1 = FUN_418f2de4(local_60,iVar8);
        sVar2 = QLocale::decimalPoint();
        if ((sVar1 == sVar2) && (iVar8 == *param_4)) {
          QString::remove((int)&local_60,iVar8);
        }
      }
      if (*(int *)(param_2 + 0x1c0) + 1 < (int)(local_60[1] - iVar6)) {
LAB_418f3b4a:
        iVar6 = 0;
        goto LAB_418f3a52;
      }
      for (; iVar8 < (int)local_60[1]; iVar8 = iVar8 + 1) {
        uVar3 = FUN_418f2de4(local_60,iVar8);
        iVar6 = FUN_418f3ea2(uVar3);
        if (iVar6 != 0) goto LAB_418f3b4a;
        sVar1 = FUN_418f2de4(local_60,iVar8);
        sVar2 = QLocale::groupSeparator();
        if (sVar1 == sVar2) goto LAB_418f3b4a;
      }
    }
  }
  local_58 = local_58 & 0xffffff00;
  uVar9 = QLocale::toDouble((QString *)(param_2 + 0xd8),(bool *)&local_60);
  dVar12 = (double)CONCAT44(extraout_s1_01,uVar9);
  if ((local_58 & 0xff) == 0) {
    uVar5 = QLocale::groupSeparator();
    iVar6 = QChar::isPrint((uint)uVar5);
    if (iVar6 == 0) goto LAB_418f3d6c;
    if ((dVar10 < 1000.0) && (-1000.0 < dVar11)) {
      uVar9 = QLocale::groupSeparator();
      iVar6 = QString::indexOf(&local_60,uVar9,0,1);
      if (iVar6 != -1) {
        *param_5 = 0;
        goto LAB_418f3a58;
      }
    }
    uVar7 = local_60[1];
    iVar6 = 0;
    do {
      do {
        if ((int)(uVar7 - 1) <= iVar6) {
          local_50 = local_60;
          FUN_4186dff2();
          uVar9 = QLocale::groupSeparator();
          QString::remove(&local_50,uVar9,1);
          uVar9 = QLocale::toDouble((QString *)(param_2 + 0xd8),(bool *)&local_50);
          dVar12 = (double)CONCAT44(extraout_s1_02,uVar9);
          if ((local_58 & 0xff) != 0) {
            FUN_4186e0ca(&local_50);
            goto LAB_418f3d6c;
          }
          *param_5 = 0;
          FUN_4186e0ca(&local_50);
          goto LAB_418f3a58;
        }
        iVar8 = iVar6 + 1;
        sVar1 = FUN_418f2de4(local_60,iVar6);
        sVar2 = QLocale::groupSeparator();
        iVar6 = iVar8;
      } while (sVar1 != sVar2);
      sVar1 = FUN_418f2de4(local_60,iVar8);
      sVar2 = QLocale::groupSeparator();
    } while (sVar1 != sVar2);
LAB_418f3cfe:
    iVar6 = 0;
  }
  else {
LAB_418f3d6c:
    if ((char)local_58 == '\0') goto LAB_418f3cfe;
    if ((dVar12 < dVar11) || (dVar10 < dVar12)) {
      if (((dVar10 == dVar11) || ((0.0 <= dVar12 && (dVar10 < dVar12)))) ||
         ((dVar12 < 0.0 && (dVar12 < dVar11)))) goto LAB_418f3cfe;
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
  }
  *param_5 = iVar6;
LAB_418f3a58:
  if (*param_5 != 2) {
    if (dVar10 <= 0.0) {
      dVar12 = dVar10;
    }
    else {
      dVar12 = dVar11;
    }
  }
  local_58 = param_2 + 0x104;
  local_50 = &local_58;
  local_4c = param_2 + 0x108;
  ppuStack_54 = &local_60;
  FUN_418f3ec6(&local_5c,(QVariant *)&local_50);
  uVar9 = *(undefined4 *)param_3;
  *(undefined4 *)param_3 = local_5c;
  local_5c = uVar9;
  FUN_4186e0ca(&local_5c);
  QString::operator=((QString *)(param_2 + 0x16c),param_3);
  *(int *)(param_2 + 0x180) = *param_5;
  QVariant::QVariant((QVariant *)&local_50,dVar12);
  std::swap<QVariant::Private>((Private *)(param_2 + 0x170),(Private *)&local_50);
  QVariant::~QVariant((QVariant *)&local_50);
  QVariant::QVariant(param_1,dVar12);
  FUN_4186e0ca(&local_60);
  return param_1;
}
