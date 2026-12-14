// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::tr、QString::fromLatin1_helper、QString::arg、FUN_414d7bdc、FUN_415ba6a4，使用字符串 "QSystemSemaphore::handle:"，并访问全局量 LAB_415baeda，根据条件分支处理。
// 名称：FUN_415bad88
// 地址：0x415bad88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415bad88(int *param_1,int param_2)

{
  int iVar1;
  key_t kVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QArrayData *pQVar6;
  int iVar7;
  undefined2 uVar8;
  char acStack_24 [4];
  undefined4 local_20;
  QArrayData *local_1c;

  if (*(int *)(*param_1 + 4) == 0) {
    uVar8 = 0xffff;
    QMetaObject::tr(acStack_24,(char *)&QCoreApplication::staticMetaObject,0x4168cac1);
    local_20 = QString::fromLatin1_helper("QSystemSemaphore::handle:",0x19);
    QString::arg(&local_1c,acStack_24,&local_20,0,CONCAT22(uVar8,0x20));
    pQVar6 = (QArrayData *)param_1[6];
    param_1[6] = (int)local_1c;
    local_1c = pQVar6;
    FUN_414d7bdc(&local_1c);
    FUN_414d7bdc(&local_20);
    FUN_414d7bdc(acStack_24);
    param_1[7] = 2;
    return -1;
  }
  if (param_1[5] != -1) {
    return param_1[5];
  }
  iVar1 = FUN_415ba6a4(param_1 + 1);
  if (iVar1 == -1) {
    QMetaObject::tr(acStack_24,(char *)&QCoreApplication::staticMetaObject,0x4168cb19);
    uVar8 = (undefined2)((uint)iVar1 >> 0x10);
    local_20 = QString::fromLatin1_helper("QSystemSemaphore::handle:",0x19);
    QString::arg((QString *)&local_1c,acStack_24,&local_20,0,CONCAT22(uVar8,0x20));
LAB_415baeda:
    pQVar6 = (QArrayData *)param_1[6];
    param_1[6] = (int)local_1c;
    local_1c = pQVar6;
    FUN_414d7bdc((QString *)&local_1c);
    FUN_414d7bdc(&local_20);
    FUN_414d7bdc(acStack_24);
    param_1[7] = 2;
    return -1;
  }
  iVar7 = param_1[1];
  iVar4 = *(int *)(iVar7 + 0xc);
  iVar5 = *(int *)(iVar7 + 4);
  *(bool *)(param_1 + 4) = iVar1 == 1;
  QString::toLocal8Bit_helper((QString *)&local_1c,(QChar *)(iVar4 + iVar7),iVar5);
  kVar2 = ftok((char *)(local_1c + *(int *)(local_1c + 0xc)),0x51);
  param_1[5] = kVar2;
  iVar1 = FUN_414d5546(local_1c);
  if (iVar1 == 0) {
    QArrayData::deallocate(local_1c,1,4);
  }
  iVar1 = param_1[5];
  if (iVar1 == -1) {
    QMetaObject::tr(acStack_24,(char *)&QCoreApplication::staticMetaObject,0x4168cb09);
    uVar8 = (undefined2)((uint)iVar1 >> 0x10);
    local_20 = QString::fromLatin1_helper("QSystemSemaphore::handle:",0x19);
    QString::arg((QString *)&local_1c,acStack_24,&local_20,0,CONCAT22(uVar8,0x20));
    goto LAB_415baeda;
  }
  iVar1 = semget(iVar1,1,0x780);
  param_1[3] = iVar1;
  if (iVar1 == -1) {
    piVar3 = __errno_location();
    if (*piVar3 == 0x11) {
      iVar1 = semget(param_1[5],1,0x380);
      param_1[3] = iVar1;
      if (iVar1 != -1) {
        if (param_2 == 1) goto LAB_415baf56;
        if (*(char *)((int)param_1 + 0x11) == '\0') goto LAB_415baf48;
        goto LAB_415baf5c;
      }
    }
    local_1c = (QArrayData *)QString::fromLatin1_helper("QSystemSemaphore::handle",0x18);
    FUN_415bab3c(param_1,(QString *)&local_1c);
  }
  else {
    *(undefined2 *)(param_1 + 4) = 0x101;
    if (param_2 == 1) {
LAB_415baf56:
      *(undefined2 *)(param_1 + 4) = 0x101;
    }
LAB_415baf5c:
    if ((param_1[2] < 0) || (iVar1 = semctl(param_1[3],0,0x10), iVar1 != -1)) {
LAB_415baf48:
      return param_1[5];
    }
    local_1c = (QArrayData *)QString::fromLatin1_helper("QSystemSemaphore::handle",0x18);
    FUN_415bab3c(param_1,(QString *)&local_1c);
  }
  FUN_414d7bdc((QString *)&local_1c);
  FUN_415bad20(param_1);
  return -1;
}
