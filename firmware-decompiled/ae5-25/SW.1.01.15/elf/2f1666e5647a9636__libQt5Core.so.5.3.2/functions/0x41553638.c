// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::isDir、QFileInfo::isSymLink、QFileInfo::exists、QFileInfo::isHidden、QFileInfo::isFile，操作全局量 LAB_41553662、LAB_415536ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_41553638
// 地址：0x41553638
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41553638(int param_1,QString *param_2,QFileInfo *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  QRegExp *pQVar7;
  bool bVar8;
  QString *pQStack_24;

  iVar4 = *(int *)param_2;
  iVar3 = *(int *)(iVar4 + 4);
  if (*(short *)(iVar4 + *(int *)(iVar4 + 0xc)) == 0x2e) {
    if (iVar3 == 1) {
      bVar8 = true;
      goto LAB_41553662;
    }
    if (iVar3 == 2) {
      bVar8 = *(short *)(iVar4 + *(int *)(iVar4 + 0xc) + 2) == 0x2e;
      goto LAB_41553662;
    }
  }
  bVar8 = false;
LAB_41553662:
  iVar4 = *(int *)(param_1 + 0x18);
  if ((((-1 < iVar4 << 0x12) || (!bVar8)) || (iVar3 != 1)) &&
     (((-1 < iVar4 << 0x11 || (!bVar8)) || (iVar3 != 2)))) {
    pQStack_24 = param_2;
    if ((*(int *)(*(int *)(param_1 + 0x14) + 0xc) == *(int *)(*(int *)(param_1 + 0x14) + 8)) ||
       ((iVar4 << 0x15 < 0 && (iVar3 = QFileInfo::isDir(param_3), iVar3 != 0)))) {
LAB_415536ca:
      uVar6 = *(uint *)(param_1 + 0x18) & 0x200;
      if ((((((-1 < (int)(*(uint *)(param_1 + 0x18) << 0x1c)) ||
             (iVar3 = QFileInfo::isSymLink(param_3), iVar3 == 0)) ||
            ((uVar6 != 0 && (iVar3 = QFileInfo::exists(param_3), iVar3 == 0)))) &&
           (((*(int *)(param_1 + 0x18) << 0x17 < 0 || (bVar8)) ||
            (iVar3 = QFileInfo::isHidden(param_3), iVar3 == 0)))) &&
          ((uVar6 != 0 ||
           ((((iVar3 = QFileInfo::isFile(param_3), iVar3 != 0 ||
              (iVar3 = QFileInfo::isDir(param_3), iVar3 != 0)) ||
             (iVar3 = QFileInfo::isSymLink(param_3), iVar3 != 0)) &&
            ((iVar3 = QFileInfo::exists(param_3), iVar3 != 0 ||
             (iVar3 = QFileInfo::isSymLink(param_3), iVar3 == 0)))))))) &&
         ((((*(uint *)(param_1 + 0x18) & 0x401) != 0 ||
           (iVar3 = QFileInfo::isDir(param_3), iVar3 == 0)) &&
          ((*(int *)(param_1 + 0x18) << 0x1e < 0 || (iVar3 = QFileInfo::isFile(param_3), iVar3 == 0)
           ))))) {
        uVar6 = *(uint *)(param_1 + 0x18);
        if (((uVar6 & 0x70) != 0) && ((uVar6 & 0x70) != 0x70)) {
          if (((int)(uVar6 << 0x1b) < 0) && (iVar3 = QFileInfo::isReadable(param_3), iVar3 == 0)) {
            return 0;
          }
          if (((uVar6 & 0x20) != 0) && (iVar3 = QFileInfo::isWritable(param_3), iVar3 == 0)) {
            return 0;
          }
          if ((uVar6 & 0x40) != 0) {
            uVar2 = QFileInfo::isExecutable(param_3);
            return uVar2;
          }
        }
        return 1;
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x20);
      iVar3 = *(int *)(iVar4 + 4);
      iVar5 = *(int *)(iVar4 + 0xc);
      for (pQVar7 = (QRegExp *)(iVar4 + iVar5); pQVar7 != (QRegExp *)(iVar5 + iVar3 * 4 + iVar4);
          pQVar7 = pQVar7 + 4) {
        QRegExp::QRegExp((QRegExp *)&pQStack_24,pQVar7);
        iVar1 = QRegExp::exactMatch((QRegExp *)&pQStack_24,param_2);
        if (iVar1 != 0) {
          QRegExp::~QRegExp((QRegExp *)&pQStack_24);
          goto LAB_415536ca;
        }
        QRegExp::~QRegExp((QRegExp *)&pQStack_24);
      }
    }
  }
  return 0;
}
