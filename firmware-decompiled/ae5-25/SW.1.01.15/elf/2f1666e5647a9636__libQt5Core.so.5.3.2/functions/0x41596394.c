// 功能：QLibrary：判断是否为 Library。
// 名称：isLibrary
// 地址：0x41596394
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::isLibrary(QString const&) */

uint QLibrary::isLibrary(QString *param_1)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  QString *pQVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_38;
  int local_34;
  undefined1 *local_30;
  uint local_2c [2];

  QFileInfo::QFileInfo((QFileInfo *)local_2c,param_1);
  QFileInfo::completeSuffix();
  QFileInfo::~QFileInfo((QFileInfo *)local_2c);
  uVar5 = 0;
  if (*(int *)(local_38 + 4) != 0) {
    QString::split(&local_34,&local_38,0x2e,0,1);
    local_30 = QListData::shared_null;
    local_2c[0] = QString::fromLatin1_helper("so",2);
    FUN_414dc9cc(&local_30,(QFileInfo *)local_2c);
    iVar7 = -1;
    FUN_414d7bdc((QFileInfo *)local_2c);
    iVar8 = 0;
    while( true ) {
      iVar2 = *(int *)(local_34 + 0xc);
      if ((*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) <= iVar8) || (iVar7 != -1)) break;
      pQVar3 = (QString *)(local_30 + (*(int *)(local_30 + 8) + iVar8) * 4 + 0x10);
      if (0 < iVar2 - *(int *)(local_34 + 8)) {
        iVar6 = local_34 + 0x10;
        pQVar4 = (QString *)(iVar6 + (*(int *)(local_34 + 8) + -1) * 4);
        do {
          pQVar4 = pQVar4 + 4;
          if ((QString *)(iVar6 + iVar2 * 4) == pQVar4) goto LAB_41596460;
          iVar1 = ::operator==(pQVar4,pQVar3);
        } while (iVar1 == 0);
        iVar7 = (int)pQVar4 - (local_34 + 0x10 + *(int *)(local_34 + 8) * 4) >> 2;
      }
LAB_41596460:
      iVar8 = iVar8 + 1;
    }
    local_2c[0] = CONCAT31(local_2c[0]._1_3_,iVar7 != -1);
    iVar8 = iVar7;
    while( true ) {
      iVar8 = iVar8 + 1;
      uVar5 = local_2c[0] & 0xff;
      if ((*(int *)(local_34 + 0xc) - *(int *)(local_34 + 8) <= iVar8) || (uVar5 == 0)) break;
      if (iVar7 != iVar8) {
        QString::toInt((QString *)(local_34 + 0x10 + (*(int *)(local_34 + 8) + iVar8) * 4),
                       (bool *)local_2c,10);
      }
    }
    FUN_414dac86(&local_30);
    FUN_414dac86(&local_34);
  }
  FUN_414d7bdc(&local_38);
  return uVar5;
}
