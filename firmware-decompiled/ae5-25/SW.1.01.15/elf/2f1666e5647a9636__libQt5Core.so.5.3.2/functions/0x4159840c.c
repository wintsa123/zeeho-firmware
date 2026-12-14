// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573570、FUN_415737c8、FUN_415737a6、QString::startsWith、QString::reallocData，操作全局量 LAB_415987dc、LAB_415987ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_4159840c
// 地址：0x4159840c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4159840c(int *param_1)

{
  undefined1 *puVar1;
  QString *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  QString *pQVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  QString *pQVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined2 uVar13;
  uint local_80;
  QString *local_68;
  uint *local_64;
  QString aQStack_60 [4];
  undefined1 *local_5c;
  undefined1 *local_58;
  QString *local_54;
  QString *local_50;
  QString *local_4c;
  QString *local_48;
  undefined1 *local_44;
  QString *local_40;
  QString *local_3c;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];

  pQVar10 = (QString *)(param_1 + 1);
  local_68 = (QString *)QArrayData::shared_null;
  FUN_41573570(auStack_38,pQVar10);
  FUN_415737c8((QString *)&local_64,auStack_38);
  FUN_415737a6(aQStack_60,auStack_38);
  local_40 = (QString *)0x1;
  local_3c = (QString *)0x415e0e29;
  iVar3 = QString::operator==((QString *)&local_64,1,".");
  if ((iVar3 == 0) || (iVar3 = QString::startsWith(pQVar10,(QString *)&local_64,1), iVar3 != 0)) {
    if ((1 < *local_64) || ((local_64[2] & 0x7fffffff) < local_64[1] + 2)) {
      QString::reallocData((QString *)&local_64,local_64[1] + 2,true);
    }
    uVar7 = local_64[1];
    uVar8 = local_64[3];
    local_64[1] = uVar7 + 1;
    *(undefined2 *)((int)local_64 + uVar7 * 2 + uVar8) = 0x2f;
    *(undefined2 *)((int)local_64 + uVar7 * 2 + uVar8 + 2) = 0;
  }
  else {
    QString::clear();
  }
  local_5c = QListData::shared_null;
  local_58 = local_5c;
  if (param_1[0xd] != 0) {
    FUN_415983ac(&local_40);
    FUN_41552960(&local_58,&local_40);
    FUN_414dac86(&local_40);
    FUN_41598310(&local_40,param_1 + 3);
    FUN_41552960(&local_5c,&local_40);
    FUN_414dac86(&local_40);
  }
  uVar8 = param_1[10];
  local_80 = (uVar8 & 1) + 1;
  if ((int)(uVar8 << 0x1e) < 0) {
    local_80 = local_80 | 0x100;
  }
  if ((int)(uVar8 << 0x1c) < 0) {
    local_80 = local_80 | 0x1000;
  }
  iVar3 = FUN_415736f4(auStack_38);
  local_40 = (QString *)QArrayData::shared_null;
  if (iVar3 == 0) {
    FUN_414dc9cc(&local_5c,&local_40);
    FUN_414d7bdc(&local_40);
    local_40 = (QString *)QArrayData::shared_null;
    FUN_414dc9cc(&local_58,&local_40);
  }
  else {
    FUN_415629ce(&local_5c);
    FUN_414d7bdc(&local_40);
    local_40 = (QString *)QArrayData::shared_null;
    FUN_415629ce(&local_58,&local_40);
  }
  iVar3 = 0;
  FUN_414d7bdc(&local_40);
  do {
    if (*param_1 != 0) {
LAB_415987dc:
      QString::operator=((QString *)(param_1 + 2),(QString *)&local_68);
      QString::clear();
LAB_415987ee:
      iVar3 = *param_1;
      FUN_414dac86(&local_58);
      FUN_414dac86(&local_5c);
      FUN_414d7bdc(aQStack_60);
      FUN_414d7bdc((QString *)&local_64);
      FUN_414d7bbc(auStack_34);
      FUN_414d7bdc(auStack_38);
      FUN_414d7bdc(&local_68);
      return iVar3 != 0;
    }
    iVar11 = 0;
    if (*(int *)(local_58 + 0xc) - *(int *)(local_58 + 8) <= iVar3) {
LAB_41598764:
      uVar13 = 0xffff;
      QMetaObject::tr((char *)&local_50,(char *)&QLibrary::staticMetaObject,0x41688682);
      uVar5 = CONCAT22(uVar13,0x20);
      QString::arg(&local_4c,&local_50,pQVar10,0,uVar5);
      uVar13 = (undefined2)((uint)uVar5 >> 0x10);
      FUN_415980c8(&local_48);
      QString::arg(&local_40,&local_4c,&local_48,0,CONCAT22(uVar13,0x20));
      pQVar10 = (QString *)param_1[9];
      param_1[9] = (int)local_40;
      local_40 = pQVar10;
      FUN_414d7bdc(&local_40);
      FUN_414d7bdc(&local_48);
      FUN_414d7bdc(&local_4c);
      FUN_414d7bdc(&local_50);
      if (*param_1 == 0) goto LAB_415987ee;
      goto LAB_415987dc;
    }
    do {
      if (*(int *)(local_5c + 0xc) - *(int *)(local_5c + 8) <= iVar11) break;
      if (((*(int *)(*(int *)(local_58 + (*(int *)(local_58 + 8) + iVar3) * 4 + 0x10) + 4) == 0) ||
          (iVar4 = QString::startsWith(aQStack_60,
                                       local_58 + (*(int *)(local_58 + 8) + iVar3) * 4 + 0x10,1),
          iVar4 == 0)) &&
         ((*(int *)(*(int *)(local_5c + (*(int *)(local_5c + 8) + iVar11) * 4 + 0x10) + 4) == 0 ||
          (iVar4 = QString::endsWith(aQStack_60,
                                     local_5c + (*(int *)(local_5c + 8) + iVar11) * 4 + 0x10,1),
          iVar4 == 0)))) {
        puVar1 = local_5c;
        if ((param_1[10] & 4U) == 0) {
          local_44 = local_58 + (*(int *)(local_58 + 8) + iVar3) * 4 + 0x10;
          iVar9 = *(int *)(local_5c + 8);
          puVar12 = local_5c + (iVar9 + iVar11) * 4 + 0x10;
          local_48 = (QString *)&local_64;
          local_40 = (QString *)&local_48;
          local_3c = aQStack_60;
          iVar4 = FUN_415988a0(&local_40);
          QString::QString((QString *)&local_50,
                           *(int *)(*(int *)(puVar1 + (iVar9 + iVar11) * 4 + 0x10) + 4) + iVar4,0);
          pQVar6 = local_40;
          local_4c = local_50 + *(int *)(local_50 + 0xc);
          FUN_414dac68(*(undefined4 *)local_40,&local_4c);
          FUN_414dac68(*(undefined4 *)(pQVar6 + 4),&local_4c);
          FUN_414dac68(local_3c,&local_4c);
          FUN_414dac68(puVar12,&local_4c);
          pQVar2 = local_50;
          pQVar6 = (QString *)&local_50;
          local_50 = local_68;
          local_68 = pQVar2;
        }
        else {
          QString::operator=((QString *)&local_68,aQStack_60);
          iVar4 = QString::indexOf((QString *)&local_68,0x28,0,1);
          if (iVar4 == -1) {
            iVar4 = *(int *)(local_68 + 4);
          }
          local_44 = local_58 + (*(int *)(local_58 + 8) + iVar3) * 4 + 0x10;
          iVar9 = *(int *)(local_5c + (*(int *)(local_5c + 8) + iVar11) * 4 + 0x10);
          local_48 = (QString *)&local_64;
          local_3c = (QString *)
                     QString::insert((QString *)&local_68,iVar4,
                                     (QChar *)(iVar9 + *(int *)(iVar9 + 0xc)),*(int *)(iVar9 + 4));
          local_40 = (QString *)&local_48;
          uVar5 = FUN_415988a0(&local_40);
          pQVar6 = (QString *)&local_54;
          QString::QString(pQVar6,uVar5,0);
          pQVar2 = local_40;
          local_4c = local_54 + *(int *)(local_54 + 0xc);
          FUN_414dac68(*(undefined4 *)local_40,&local_4c);
          FUN_414dac68(*(undefined4 *)(pQVar2 + 4),&local_4c);
          FUN_414dac68(local_3c,&local_4c);
          pQVar2 = local_54;
          local_54 = local_68;
          local_68 = pQVar2;
        }
        FUN_414d7bdc(pQVar6);
        QString::toLocal8Bit_helper
                  ((QString *)&local_48,local_68 + *(int *)(local_68 + 0xc),*(int *)(local_68 + 4));
        iVar4 = dlopen(local_48 + *(int *)(local_48 + 0xc),local_80);
        *param_1 = iVar4;
        FUN_414d7bbc((QString *)&local_48);
        if (((*param_1 == 0) && (iVar4 = QString::startsWith(pQVar10,0x2f,1), iVar4 != 0)) &&
           (iVar4 = QFile::exists((QString *)&local_68), iVar4 != 0)) {
          if (*param_1 != 0) goto LAB_415987dc;
          goto LAB_41598764;
        }
      }
      iVar11 = iVar11 + 1;
    } while (*param_1 == 0);
    iVar3 = iVar3 + 1;
  } while( true );
}
