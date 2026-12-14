// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415736dc、readlink、FUN_414d7bbc、FUN_41573550、FUN_41577040，根据条件分支处理，返回处理结果。
// 名称：FUN_41577934
// 地址：0x41577934
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41577934(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  ssize_t sVar2;
  int iVar3;
  QDir *pQVar4;
  uint uVar5;
  uint uVar6;
  QString aQStack_104c [4];
  QDir *local_1048;
  QDir aQStack_1044 [4];
  QString aQStack_1040 [4];
  QDir aQStack_103c [4];
  uint *local_1038;
  QDir *pQStack_1034;
  QString *local_1030;
  char acStack_102c [4104];

  FUN_415736dc((QString *)&pQStack_1034);
  sVar2 = readlink((char *)(pQStack_1034 + *(int *)(pQStack_1034 + 0xc)),acStack_102c,0x1000);
  FUN_414d7bbc((QString *)&pQStack_1034);
  if (sVar2 < 1) {
    FUN_41573550(param_1);
  }
  else {
    local_1048 = (QDir *)QArrayData::shared_null;
    if (-1 < *param_3 << 0xd) {
      FUN_41577040(param_2,param_3,0x40000);
    }
    if (((param_3[1] & 0x40000U) != 0) && (acStack_102c[0] != '/')) {
      FUN_41573670((QString *)&pQStack_1034,param_2);
      QDir::QDir(aQStack_103c,(QString *)&pQStack_1034);
      FUN_414d7bdc((QString *)&pQStack_1034);
      QDir::cdUp();
      QDir::path();
      puVar1 = local_1038;
      local_1038 = (uint *)local_1048;
      local_1048 = (QDir *)puVar1;
      FUN_414d7bdc((QByteArray *)&local_1038);
      if ((*(uint *)((int)local_1048 + 4) != 0) &&
         (iVar3 = QString::endsWith((QString *)&local_1048,0x2f,1), iVar3 == 0)) {
        if ((1 < *(uint *)local_1048) ||
           ((*(uint *)((int)local_1048 + 8) & 0x7fffffff) < *(uint *)((int)local_1048 + 4) + 2)) {
          QString::reallocData((QString *)&local_1048,*(uint *)((int)local_1048 + 4) + 2,true);
        }
        uVar6 = *(uint *)((int)local_1048 + 4);
        uVar5 = *(uint *)((int)local_1048 + 0xc);
        *(uint *)((int)local_1048 + 4) = uVar6 + 1;
        *(undefined2 *)((int)local_1048 + uVar6 * 2 + uVar5) = 0x2f;
        *(undefined2 *)((int)local_1048 + uVar6 * 2 + uVar5 + 2) = 0;
      }
      QDir::~QDir(aQStack_103c);
    }
    acStack_102c[sVar2] = '\0';
    QByteArray::QByteArray((QByteArray *)&local_1038,acStack_102c,-1);
    FUN_4151b626((QString *)&pQStack_1034,(QByteArray *)&local_1038);
    QString::append((QString *)&local_1048,(QString *)&pQStack_1034);
    FUN_414d7bdc((QString *)&pQStack_1034);
    FUN_414d7bbc((QByteArray *)&local_1038);
    iVar3 = QString::startsWith((QString *)&local_1048,0x2f,1);
    if (iVar3 == 0) {
      FUN_41573670((QString *)&pQStack_1034,param_2);
      iVar3 = QString::startsWith((QString *)&pQStack_1034,0x2f,1);
      FUN_414d7bdc((QString *)&pQStack_1034);
      pQVar4 = aQStack_103c;
      pQStack_1034 = pQVar4;
      if (iVar3 == 0) {
        QDir::currentPath(pQVar4);
        aQStack_1040[0] = (QString)0x2f;
        local_1030 = aQStack_1040;
        FUN_41573174((QByteArray *)&local_1038,(QString *)&pQStack_1034);
        FUN_41512708((QString *)&local_1048,(QByteArray *)&local_1038);
        FUN_414d7bdc((QByteArray *)&local_1038);
      }
      else {
        FUN_41573670(aQStack_1044,param_2);
        FUN_41573670(aQStack_1040,param_2);
        QString::lastIndexOf(aQStack_1040,0x2f,0xffffffff,1);
        QString::left((int)pQVar4);
        local_1030 = aQStack_104c;
        aQStack_104c[0] = (QString)0x2f;
        FUN_41573174((QByteArray *)&local_1038,(QString *)&pQStack_1034);
        FUN_41512708((QString *)&local_1048,(QByteArray *)&local_1038);
        FUN_414d7bdc((QByteArray *)&local_1038);
        FUN_414d7bdc(pQVar4);
        FUN_414d7bdc(aQStack_1040);
        pQVar4 = aQStack_1044;
      }
      FUN_414d7bdc(pQVar4);
    }
    QDir::cleanPath((QString *)&pQStack_1034);
    pQVar4 = pQStack_1034;
    pQStack_1034 = local_1048;
    local_1048 = pQVar4;
    FUN_414d7bdc((QString *)&pQStack_1034);
    if ((1 < *(int *)(local_1048 + 4)) &&
       (iVar3 = QString::endsWith((QString *)&local_1048,0x2f,1), iVar3 != 0)) {
      QString::chop((QString *)&local_1048,1);
    }
    FUN_41573570(param_1,(QString *)&local_1048);
    FUN_414d7bdc((QString *)&local_1048);
  }
  return param_1;
}
