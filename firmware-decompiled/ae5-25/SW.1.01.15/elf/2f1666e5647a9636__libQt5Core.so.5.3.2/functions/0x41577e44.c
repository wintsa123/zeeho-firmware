// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41559d62、FUN_41577dd2、strlen、QString::fromLocal8Bit_helper、FUN_414d7bdc，操作全局量 LAB_41577ef2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41577e44
// 地址：0x41577e44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41577e44(QString *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  char *__s;
  bool bVar7;
  undefined8 uVar8;
  undefined1 *local_3c;
  undefined1 *puStack_38;
  QFileInfo aQStack_34 [4];
  int local_30;
  QString aQStack_2c [4];
  __pid_t local_28 [2];

  local_3c = QArrayData::shared_null;
  puStack_38 = QArrayData::shared_null;
  iVar1 = FUN_41559d62(param_1,local_28,(QString *)&local_3c,&puStack_38);
  if (iVar1 != 0) {
    FUN_41577dd2((QDateTime *)&local_30);
    __s = (char *)(local_30 + *(int *)(local_30 + 0xc));
    if (__s == (char *)0x0) {
      sVar6 = 0;
    }
    else {
      for (sVar6 = 0; (*(size_t *)(local_30 + 4) != sVar6 && (__s[sVar6] != '\0'));
          sVar6 = sVar6 + 1) {
      }
    }
    if ((__s != (char *)0x0) && (sVar6 == 0xffffffff)) {
      sVar6 = strlen(__s);
    }
    QString::fromLocal8Bit_helper(aQStack_2c,__s,sVar6);
    iVar2 = operator==((QString *)&local_3c,aQStack_2c);
    FUN_414d7bdc(aQStack_2c);
    FUN_414d7bbc((QDateTime *)&local_30);
    if (((iVar2 != 0) && (iVar2 = kill(local_28[0],0), iVar2 == -1)) &&
       (piVar3 = __errno_location(), *piVar3 == 3)) goto LAB_41577ef2;
    QFileInfo::QFileInfo(aQStack_34,param_1);
    QFileInfo::lastModified();
    QDateTime::currentDateTime((QDateTime *)aQStack_2c);
    uVar8 = QDateTime::msecsTo((QDateTime *)&local_30,(QDateTime *)aQStack_2c);
    iVar2 = (int)((ulonglong)uVar8 >> 0x20);
    QDateTime::~QDateTime((QDateTime *)aQStack_2c);
    QDateTime::~QDateTime((QDateTime *)&local_30);
    QFileInfo::~QFileInfo(aQStack_34);
    uVar4 = *(uint *)(param_1 + 8);
    if (0 < (int)uVar4) {
      iVar5 = (int)uVar4 >> 0x1f;
      bVar7 = uVar4 < (uint)uVar8;
      if ((int)((iVar5 - iVar2) - (uint)bVar7) < 0 !=
          (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar7))) goto LAB_41577ef2;
    }
  }
  iVar1 = 0;
LAB_41577ef2:
  FUN_414d7bdc(&puStack_38);
  FUN_414d7bdc((QString *)&local_3c);
  return iVar1;
}
