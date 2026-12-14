// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4151b728、FUN_4151b740、SBORROW4、QDateTime::fromMSecsSinceEpoch、QDateTime::date，操作全局量 LAB_4151a2d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_4151a186
// 地址：0x4151a186
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_4151a186(QTimeZonePrivate *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QString *pQVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  int local_4c;
  undefined1 *local_48 [2];
  uint local_40;
  int iStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar12 = param_2 + 0xc;
  iVar1 = FUN_4151b728(iVar12);
  local_40 = param_3;
  iStack_3c = param_4;
  if (0 < iVar1) {
    uVar14 = FUN_4151b740(iVar12);
    uVar8 = ((uint *)uVar14)[1];
    bVar13 = *(uint *)uVar14 < param_3;
    if ((((int)((uVar8 - param_4) - (uint)bVar13) < 0 !=
          (SBORROW4(uVar8,param_4) != SBORROW4(uVar8 - param_4,(uint)bVar13))) &&
        (*(int *)(*(int *)(param_2 + 0x18) + 4) != 0)) && (-1 < param_4)) {
      QDateTime::fromMSecsSinceEpoch
                ((QDateTime *)&local_4c,(int)((ulonglong)uVar14 >> 0x20),param_3,param_4,1,0);
      QDateTime::date();
      iVar1 = QDate::year();
      QDateTime::~QDateTime((QDateTime *)&local_4c);
      iVar2 = FUN_4151b728(iVar12);
      if (iVar2 < 1) {
        uVar9 = 0;
      }
      else {
        puVar3 = (undefined4 *)FUN_4151b740(iVar12);
        uVar9 = *puVar3;
      }
      FUN_41519d4c((QDateTime *)&local_4c,param_2 + 0x18,iVar1 + -1,iVar1 + 1,uVar9);
      iVar1 = *(int *)(local_4c + 0xc) - *(int *)(local_4c + 8);
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        iVar2 = FUN_4151b74e((QDateTime *)&local_4c);
        iVar10 = *(int *)(iVar2 + 0xc);
        bVar13 = param_3 < *(uint *)(iVar2 + 8);
        if ((int)((param_4 - iVar10) - (uint)bVar13) < 0 ==
            (SBORROW4(param_4,iVar10) != SBORROW4(param_4 - iVar10,(uint)bVar13))) {
          local_48[0] = QArrayData::shared_null;
          pQVar4 = (QString *)FUN_4151b74e((QDateTime *)&local_4c);
          QString::operator=((QString *)local_48,pQVar4);
          local_38 = *(undefined4 *)(pQVar4 + 0x10);
          local_34 = *(undefined4 *)(pQVar4 + 0x14);
          local_30 = *(undefined4 *)(pQVar4 + 0x18);
          *(uint *)(param_1 + 8) = param_3;
          *(int *)(param_1 + 0xc) = param_4;
          *(undefined4 *)(param_1 + 0x10) = local_38;
          *(undefined4 *)(param_1 + 0x14) = local_34;
          *(undefined1 **)param_1 = local_48[0];
          *(undefined4 *)(param_1 + 0x18) = local_30;
          local_48[0] = QArrayData::shared_null;
          FUN_414d7bdc((QString *)local_48);
          FUN_4151b6d0((QDateTime *)&local_4c);
          return param_1;
        }
      }
      FUN_4151b6d0((QDateTime *)&local_4c);
    }
  }
  iVar2 = FUN_4151b728(iVar12);
  iVar1 = iVar2;
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      if (iVar2 < 1) {
        QTimeZonePrivate::invalidData(param_1);
        return param_1;
      }
      puVar5 = (uint *)FUN_4151b732(iVar12,0);
      uVar8 = puVar5[2];
      uVar6 = puVar5[3];
      uVar7 = *puVar5;
      uVar11 = puVar5[1];
      goto LAB_4151a2d6;
    }
    puVar5 = (uint *)FUN_4151b732(iVar12);
    uVar8 = puVar5[1];
  } while ((int)((param_4 - uVar8) - (uint)(param_3 < *puVar5)) < 0 !=
           (SBORROW4(param_4,uVar8) != SBORROW4(param_4 - uVar8,(uint)(param_3 < *puVar5))));
  uVar8 = puVar5[2];
  uVar6 = puVar5[3];
  uVar7 = *puVar5;
  uVar11 = puVar5[1];
LAB_4151a2d6:
  FUN_415194ac(local_48,param_2,uVar7,uVar11,uVar8,uVar6);
  *(undefined1 **)param_1 = local_48[0];
  *(uint *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 0xc) = param_4;
  local_48[0] = QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x10) = local_38;
  *(undefined4 *)(param_1 + 0x14) = local_34;
  *(undefined4 *)(param_1 + 0x18) = local_30;
  FUN_414d7bdc(local_48);
  return param_1;
}
