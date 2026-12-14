// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSemaphore::QSemaphore、QReadWriteLock::lockForRead、QDBusMessage::path、FUN_0002421c、QString::compare，使用字符串 "Object \'%1\' (at path \'%2\') has no thread.…"，并访问全局量 DAT_00043b11，根据条件分支处理。
// 名称：FUN_00028eea
// 地址：0x28eea
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00028eea(QDBusConnectionPrivate *param_1,undefined4 param_2)

{
  QObject *pQVar1;
  int iVar2;
  uint uVar3;
  QString *pQVar4;
  int iVar5;
  QEvent *pQVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  QDBusConnectionPrivate *pQVar10;
  QDBusConnectionPrivate *pQVar11;
  uint uVar12;
  bool bVar13;
  QSemaphore aQStack_68 [4];
  QString aQStack_64 [4];
  int local_60;
  QString *local_5c;
  QDBusConnectionPrivate *local_58;
  undefined4 local_54;
  int *local_50;
  uint local_4c;
  int local_48;
  QString *local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  QObject *local_34;
  undefined4 uStack_30;
  undefined4 *local_2c;

  local_34 = (QObject *)0x0;
  uStack_30 = 0;
  local_38 = &QArrayData::shared_null;
  local_2c = &QArrayData::shared_null;
  QSemaphore::QSemaphore(aQStack_68,0);
  local_54 = 0xd;
  local_58 = param_1;
  QReadWriteLock::lockForRead();
  QDBusMessage::path();
  FUN_0002421c((QStringRef *)&local_44,&DAT_00043b11);
  iVar2 = QString::compare(&local_60,local_44,local_40,1);
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x68) != 0)) {
    FUN_0002b358(&local_38,param_1 + 100);
    uVar9 = 1;
    bVar13 = true;
  }
  else {
    uVar9 = *(uint *)(local_60 + 4);
    uVar8 = (uint)(*(short *)(local_60 + *(int *)(local_60 + 0xc)) == 0x2f);
    pQVar11 = param_1 + 100;
    while (((int)uVar8 < (int)uVar9 && (pQVar11 != (QDBusConnectionPrivate *)0x0))) {
      uVar12 = *(uint *)(pQVar11 + 8) & 0x1000;
      if ((uVar12 != 0) || ((~*(uint *)(pQVar11 + 8) & 0x1000001) == 0)) break;
      uVar3 = QString::indexOf(&local_60,0x2f,uVar8,1);
      if (uVar3 == 0xffffffff) {
        uVar3 = uVar9;
      }
      local_48 = uVar3 - uVar8;
      pQVar10 = (QDBusConnectionPrivate *)
                (*(int *)(*(int *)(pQVar11 + 0xc) + 0xc) + *(int *)(pQVar11 + 0xc));
      local_50 = &local_60;
      local_4c = uVar8;
      iVar2 = FUN_00024ad8();
      iVar2 = iVar2 - (int)pQVar10 >> 4;
      while (0 < iVar2) {
        iVar5 = iVar2 >> 1;
        local_5c = (QString *)pQVar10;
        FUN_00024b60(&local_5c,iVar5);
        local_44 = local_5c;
        local_3c = 0;
        if (local_5c != (QString *)0x0) {
          local_3c = *(undefined4 *)(*(int *)local_5c + 4);
        }
        local_40 = uVar12;
        iVar7 = operator<((QStringRef *)&local_44,(QStringRef *)&local_50);
        if (iVar7 != 0) {
          iVar5 = (iVar2 - iVar5) + -1;
          pQVar10 = (QDBusConnectionPrivate *)(local_5c + 0x10);
        }
        iVar2 = iVar5;
      }
      pQVar4 = (QString *)FUN_00024ad8(*(undefined4 *)(pQVar11 + 0xc));
      if ((pQVar10 == (QDBusConnectionPrivate *)pQVar4) ||
         (iVar2 = operator==((QString *)pQVar10,(QStringRef *)&local_50), iVar2 == 0)) {
        pQVar10 = (QDBusConnectionPrivate *)0x0;
      }
      uVar8 = uVar3 + 1;
      pQVar11 = pQVar10;
    }
    if ((int)uVar8 <= (int)uVar9) {
      uVar9 = uVar8;
    }
    if (pQVar11 != (QDBusConnectionPrivate *)0x0) {
      if ((*(int *)(pQVar11 + 4) == 0) && (*(int *)(*(int *)(pQVar11 + 0xc) + 4) == 0)) {
        pQVar11 = (QDBusConnectionPrivate *)0x0;
      }
      else {
        FUN_0002b358(&local_38,pQVar11);
      }
    }
    bVar13 = pQVar11 != (QDBusConnectionPrivate *)0x0;
  }
  FUN_00022f08(&local_60);
  if (bVar13) {
    if (local_34 == (QObject *)0x0) {
      FUN_00028bd8(param_1,&local_38,param_2,uVar9);
    }
    else {
      iVar2 = QObject::thread();
      if (iVar2 == 0) {
        FUN_0002a962(aQStack_64,
                     "Object \'%1\' (at path \'%2\') has no thread. Cannot deliver message.",
                     0xffffffff);
        QObject::objectName();
        QDBusMessage::path();
        QString::arg((QString *)&local_50,aQStack_64);
        QDBusMessage::createErrorReply((QStringRef *)&local_44,param_2,0x17,(QString *)&local_50);
        FUN_000278b4(param_1,(QStringRef *)&local_44);
        QDBusMessage::~QDBusMessage((QDBusMessage *)&local_44);
        FUN_00022f08((QString *)&local_50);
        FUN_00022f08(&local_5c);
        FUN_00022f08(&local_60);
        FUN_00022f08(aQStack_64);
      }
      else {
        iVar5 = FUN_0002c454(param_2);
        pQVar1 = local_34;
        if (iVar5 != 0) {
          iVar7 = QThread::currentThread();
          pQVar1 = local_34;
          if (iVar2 == iVar7) {
            iVar5 = 0;
          }
          else {
            QDBusConnection::QDBusConnection((QDBusConnection *)&local_44,param_1);
            pQVar6 = operator_new(0x50);
            FUN_0002b2c0(pQVar6,(QStringRef *)&local_44,param_1,&local_38,uVar9,param_2,aQStack_68);
            QCoreApplication::postEvent(pQVar1,pQVar6,0);
            QDBusConnection::~QDBusConnection((QDBusConnection *)&local_44);
          }
          FUN_0002ab2c(&local_58);
          if (iVar5 == 0) {
            FUN_00028bd8(param_1,&local_38,param_2,uVar9);
          }
          else {
            QSemaphore::acquire((int)aQStack_68);
          }
          goto LAB_00028f7a;
        }
        QDBusConnection::QDBusConnection((QDBusConnection *)&local_44,param_1);
        pQVar6 = operator_new(0x50);
        FUN_0002b2c0(pQVar6,(QStringRef *)&local_44,param_1,&local_38,uVar9,param_2,0);
        QCoreApplication::postEvent(pQVar1,pQVar6,0);
        QDBusConnection::~QDBusConnection((QDBusConnection *)&local_44);
      }
    }
  }
  else {
    FUN_00027c7c(param_1,param_2,0x14);
  }
  FUN_0002ab2c(&local_58);
LAB_00028f7a:
  QSemaphore::~QSemaphore(aQStack_68);
  FUN_0002b20e(&local_38);
  return;
}
