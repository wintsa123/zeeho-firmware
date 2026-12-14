// 功能：实现 objectRegisteredAt：处理相关业务逻辑；调用 QDBusConnection::objectRegisteredAt、QDBusUtil::isValidObjectPath、QString::split、FUN_00023238、FUN_000231ee，操作全局量 LAB_00022c22，根据条件分支处理，包含循环遍历。
// 名称：objectRegisteredAt
// 地址：0x22baa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::objectRegisteredAt(QString const&) const */

undefined4 __thiscall QDBusConnection::objectRegisteredAt(QDBusConnection *this,QString *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  QString *pQVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  QString *pQVar8;
  int iVar9;
  undefined8 uVar10;
  int local_30;
  QString *local_2c [2];

  if (((*(int *)this == 0) || (*(int *)(*(int *)this + 0x20) == 0)) ||
     (iVar1 = QDBusUtil::isValidObjectPath(param_1), iVar1 == 0)) {
    uVar7 = 0;
  }
  else {
    QString::split(&local_30,param_1,0x2f,0,1);
    piVar2 = (int *)FUN_00023238(&local_30);
    if (*(int *)(*piVar2 + 4) == 0) {
      FUN_000231ee(&local_30);
    }
    iVar1 = 1;
    QReadWriteLock::lockForRead();
    pQVar4 = (QString *)(*(int *)this + 100);
    while( true ) {
      if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) == iVar1) break;
      if ((~*(uint *)(pQVar4 + 8) & 0x1000001) == 0) break;
      iVar9 = local_30 + 0x10;
      pQVar8 = (QString *)(*(int *)(*(int *)(pQVar4 + 0xc) + 0xc) + *(int *)(pQVar4 + 0xc));
      uVar10 = FUN_00021df8();
      iVar5 = (int)uVar10 - (int)pQVar8 >> 4;
      while (0 < iVar5) {
        iVar6 = iVar5 >> 1;
        local_2c[0] = pQVar8;
        FUN_00021e04(local_2c,iVar6);
        iVar3 = operator<(local_2c[0],
                          (QString *)(iVar9 + ((int)((ulonglong)uVar10 >> 0x20) + iVar1) * 4));
        if (iVar3 != 0) {
          iVar6 = (iVar5 - iVar6) + -1;
          pQVar8 = local_2c[0] + 0x10;
        }
        iVar5 = iVar6;
      }
      pQVar4 = (QString *)FUN_00021df8(*(undefined4 *)(pQVar4 + 0xc));
      if (((pQVar8 == pQVar4) ||
          (iVar5 = operator==(pQVar8,(QString *)
                                     (local_30 + 0x10 + (*(int *)(local_30 + 8) + iVar1) * 4)),
          iVar5 == 0)) || (iVar1 = iVar1 + 1, pQVar8 == (QString *)0x0)) {
        uVar7 = 0;
        goto LAB_00022c22;
      }
      pQVar4 = pQVar8;
    }
    uVar7 = *(undefined4 *)(pQVar4 + 4);
LAB_00022c22:
    QReadWriteLock::unlock();
    FUN_00022f88(&local_30);
  }
  return uVar7;
}
