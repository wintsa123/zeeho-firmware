// 功能：功能未能确认；可见对 QFileInfo::isDir、QFileInfo::absoluteDir 的调用。
// 名称：FUN_41572f38
// 地址：0x41572f38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41572f38(int *param_1,QFileInfo *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  QFileInfo *pQVar3;
  QFileInfo *pQVar4;
  int iVar5;
  QFileInfo *pQVar6;
  int *piStack_30;
  QFileInfo *local_2c;
  undefined4 uStack_28;

  piStack_30 = param_1;
  local_2c = param_2;
  uStack_28 = param_3;
  uVar1 = QFileInfo::isDir(param_2);
  if (uVar1 != 0) {
    QFileInfo::absoluteDir();
    QDir::entryList(&local_2c,&piStack_30,7,0xffffffff);
    pQVar3 = (QFileInfo *)param_1[4];
    iVar5 = *(int *)(pQVar3 + 8);
    if (*(int *)(pQVar3 + 0xc) - iVar5 == *(int *)(local_2c + 0xc) - *(int *)(local_2c + 8)) {
      if (pQVar3 == local_2c) {
        uVar1 = 0;
      }
      else {
        pQVar4 = pQVar3 + *(int *)(pQVar3 + 0xc) * 4 + 0x10;
        pQVar6 = local_2c + *(int *)(local_2c + 0xc) * 4 + 0x10;
        do {
          if (pQVar3 + iVar5 * 4 + 0x10 == pQVar4) goto LAB_41572fb4;
          pQVar4 = pQVar4 + -4;
          pQVar6 = pQVar6 + -4;
          iVar2 = operator==((QString *)pQVar4,(QString *)pQVar6);
        } while (iVar2 != 0);
        uVar1 = 0;
LAB_41572fb4:
        uVar1 = (uVar1 ^ 1) & 0xff;
      }
    }
    FUN_414dac86(&local_2c);
    QDir::~QDir((QDir *)&piStack_30);
    if (uVar1 != 0) {
      return uVar1;
    }
  }
  iVar2 = *param_1;
  iVar5 = QFileInfo::ownerId(param_2);
  if (((iVar2 == iVar5) && (iVar2 = param_1[1], iVar5 = QFileInfo::groupId(param_2), iVar2 == iVar5)
      ) && (iVar2 = param_1[2], iVar5 = QFileInfo::permissions(param_2), iVar2 == iVar5)) {
    QFileInfo::lastModified();
    uVar1 = QDateTime::operator==((QDateTime *)(param_1 + 3),(QDateTime *)&local_2c);
    uVar1 = (uVar1 ^ 1) & 0xff;
    QDateTime::~QDateTime((QDateTime *)&local_2c);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
