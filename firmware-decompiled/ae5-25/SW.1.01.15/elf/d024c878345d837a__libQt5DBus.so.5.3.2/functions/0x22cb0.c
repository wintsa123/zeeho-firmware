// 功能：QDBusConnection：注册 Object。
// 名称：registerObject
// 地址：0x22cb0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::registerObject(QString const&, QObject*,
   QFlags<QDBusConnection::RegisterOption>) */

int __thiscall
QDBusConnection::registerObject(QDBusConnection *this,QString *param_1,int param_2,uint param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QString *pQVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  QString *pQVar11;
  int iVar12;
  QString *pQVar13;
  int local_3c;
  QString *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 *local_2c [2];

  if ((((*(int *)this == 0) || (*(int *)(*(int *)this + 0x20) == 0)) || (param_2 == 0)) ||
     ((param_4 == 0 || (iVar2 = QDBusUtil::isValidObjectPath(param_1), iVar2 == 0)))) {
    return 0;
  }
  QString::split(&local_3c,param_1,0x2f,0,1);
  piVar3 = (int *)FUN_00023238(&local_3c);
  if (*(int *)(*piVar3 + 4) == 0) {
    FUN_000231ee(&local_3c);
  }
  iVar12 = 1;
  QReadWriteLock::lockForWrite();
  pQVar7 = (QString *)(*(int *)this + 100);
  while (*(int *)(local_3c + 0xc) - *(int *)(local_3c + 8) != iVar12) {
    if ((*(int *)(pQVar7 + 4) != 0) && ((~*(uint *)(pQVar7 + 8) & 0x1000001) == 0))
    goto LAB_00022d40;
    pQVar13 = pQVar7 + 0xc;
    FUN_00023420(pQVar13);
    pQVar11 = (QString *)(*(int *)(pQVar7 + 0xc) + *(int *)(*(int *)(pQVar7 + 0xc) + 0xc));
    FUN_00023420(pQVar13);
    iVar5 = FUN_00021df8(*(undefined4 *)(pQVar7 + 0xc));
    iVar8 = local_3c + 0x10;
    iVar10 = *(int *)(local_3c + 8);
    iVar5 = iVar5 - (int)pQVar11 >> 4;
    while (0 < iVar5) {
      iVar9 = iVar5 >> 1;
      local_38 = pQVar11;
      FUN_00021e04(&local_38,iVar9);
      iVar6 = operator<(local_38,(QString *)(iVar8 + (iVar10 + iVar12) * 4));
      if (iVar6 != 0) {
        pQVar11 = local_38 + 0x10;
        iVar9 = (iVar5 - iVar9) + -1;
      }
      iVar5 = iVar9;
    }
    FUN_00023420(pQVar13);
    pQVar7 = (QString *)FUN_00021df8(*(undefined4 *)(pQVar7 + 0xc));
    if ((pQVar11 == pQVar7) ||
       (iVar5 = operator==(pQVar11,(QString *)
                                   (local_3c + 0x10 + (*(int *)(local_3c + 8) + iVar12) * 4)),
       iVar5 == 0)) {
      local_38 = *(QString **)(local_3c + 0x10 + (*(int *)(local_3c + 8) + iVar12) * 4);
      FUN_00022ea8();
      local_34 = 0;
      uStack_30 = 0;
      local_2c[0] = &QArrayData::shared_null;
      pQVar11 = (QString *)FUN_00023450(pQVar13,pQVar11,1,&local_38);
      FUN_00022fd2(local_2c);
      FUN_00022f08(&local_38);
    }
    else if (*(int *)(pQVar11 + 8) << 0x13 < 0) goto LAB_00022d40;
    iVar12 = iVar12 + 1;
    if (pQVar11 == (QString *)0x0) goto LAB_00022d40;
    pQVar7 = pQVar11;
  }
  if (*(int *)(pQVar7 + 4) == 0) {
    if ((int)(param_4 << 7) < 0) {
      uVar1 = param_4 & 1;
    }
    else {
      uVar1 = param_4 & 0x1000;
    }
    if ((uVar1 == 0) || (*(int *)(*(int *)(pQVar7 + 0xc) + 4) == 0)) {
      uVar4 = *(undefined4 *)this;
      *(int *)(pQVar7 + 4) = param_2;
      *(uint *)(pQVar7 + 8) = param_4;
      FUN_00024dc0(uVar4,pQVar7);
      goto LAB_00022d42;
    }
  }
LAB_00022d40:
  iVar2 = 0;
LAB_00022d42:
  QReadWriteLock::unlock();
  FUN_00022f88(&local_3c);
  return iVar2;
}
