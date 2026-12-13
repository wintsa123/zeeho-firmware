// 功能：QGuiApplicationPrivate：创建 PlatformIntegration。
// 名称：createPlatformIntegration
// 地址：0x41ae0174
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::createPlatformIntegration() */

void __thiscall QGuiApplicationPrivate::createPlatformIntegration(QGuiApplicationPrivate *this)

{
  char *pcVar1;
  undefined2 uVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  QPlatformTheme *this_00;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  QStringList *pQVar12;
  undefined **this_01;
  uint uVar13;
  int *piVar14;
  int iVar15;
  char **ppcVar16;
  int iVar17;
  QString *pQVar18;
  undefined4 uVar19;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 *local_84;
  int local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  uint *local_74;
  uint *local_70;
  uint *local_6c;
  int local_68;
  QStringList *local_64;
  undefined *local_60;
  undefined4 local_5c;
  int local_58;
  char *pcStack_54;
  undefined *local_50 [4];
  undefined4 *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QCoreApplication::setAttribute(6,1);
  qgetenv((char *)local_50);
  this_01 = &__DT_PLTGOT;
  FUN_41ae344a((QByteArray *)&local_40,(QByteArray *)local_50);
  local_88 = (undefined4 *)QString::fromLatin1_helper(local_3c,(int)local_40);
  FUN_41adc2cc((QByteArray *)local_50);
  local_84 = &QArrayData::shared_null;
  QByteArray::operator=((QByteArray *)&local_84,"xcb");
  qgetenv((char *)&local_80);
  if (*(int *)(local_80 + 4) != 0) {
    QByteArray::operator=((QByteArray *)&local_84,(QByteArray *)&local_80);
  }
  qgetenv((char *)&local_40);
  iVar6 = (int)local_40 + local_40[3];
  if (iVar6 == 0) {
    iVar8 = 0;
  }
  else {
    for (iVar8 = 0; (local_40[1] != iVar8 && (*(char *)(iVar6 + iVar8) != '\0')); iVar8 = iVar8 + 1)
    {
    }
  }
  iVar15 = 1;
  FUN_41ae348e(&local_7c,iVar6,iVar8);
  FUN_41adc2cc((QByteArray *)&local_40);
  uVar13 = (uint)(**(int **)(this + 0x44) != 0);
  while( true ) {
    puVar10 = *(uint **)(this + 0x44);
    uVar9 = *puVar10;
    if ((int)uVar9 <= iVar15) break;
    iVar6 = iVar15 * 4;
    pcVar7 = *(char **)(*(int *)(this + 0x48) + iVar15 * 4);
    if ((pcVar7 == (char *)0x0) || (*pcVar7 == '-')) {
      QByteArray::QByteArray((QByteArray *)local_50,pcVar7,-1);
      iVar8 = QByteArray::startsWith((char *)local_50);
      if (iVar8 != 0) {
        QByteArray::remove((int)local_50,0);
      }
      iVar8 = FUN_41ae3434((QByteArray *)local_50,"-platformpluginpath");
      iVar17 = iVar15 + 1;
      uVar9 = uVar13;
      if (iVar8 == 0) {
        iVar8 = FUN_41ae3434((QByteArray *)local_50,"-platform");
        if (iVar8 == 0) {
          iVar8 = FUN_41ae3434((QByteArray *)local_50,"-platformtheme");
          if (iVar8 == 0) {
            iVar8 = FUN_41ae3434((QByteArray *)local_50,"-qwindowgeometry");
            if ((iVar8 == 0) &&
               ((iVar8 = FUN_41ae3434((QByteArray *)&local_84,&DAT_41bc4ec4), iVar8 == 0 ||
                (iVar8 = FUN_41ae3434((QByteArray *)local_50,"-geometry"), iVar8 == 0)))) {
              iVar8 = FUN_41ae3434((QByteArray *)local_50,"-qwindowtitle");
              if ((iVar8 == 0) &&
                 ((iVar8 = FUN_41ae3434((QByteArray *)&local_84,&DAT_41bc4ec4), iVar8 == 0 ||
                  (iVar8 = FUN_41ae3434((QByteArray *)local_50,"-title"), iVar8 == 0)))) {
                *(undefined4 *)(*(int *)(this + 0x48) + uVar13 * 4) =
                     *(undefined4 *)(*(int *)(this + 0x48) + iVar6);
                uVar9 = uVar13 + 1;
              }
              else {
                iVar15 = iVar17;
                if (iVar17 < **(int **)(this + 0x44)) {
                  FUN_41ae348e((QByteArray *)&local_40,
                               *(undefined4 *)(*(int *)(this + 0x48) + iVar6 + 4),0xffffffff);
                  puVar11 = *(undefined4 **)(this + 0x70);
                  *(undefined4 **)(this + 0x70) = local_40;
                  goto LAB_41ae02c8;
                }
              }
            }
            else {
              iVar15 = iVar17;
              if (iVar17 < **(int **)(this + 0x44)) {
                QByteArray::QByteArray
                          ((QByteArray *)&local_40,*(char **)(*(int *)(this + 0x48) + iVar6 + 4),-1)
                ;
                FUN_41adf7dc(&local_a0,(QByteArray *)&local_40);
                DAT_41bfa884 = local_a0;
                DAT_41bfa888 = uStack_9c;
                DAT_41bfa88c = uStack_98;
                DAT_41bfa890 = uStack_94;
                DAT_41bfa894 = local_90;
                FUN_41adc2cc((QByteArray *)&local_40);
              }
            }
          }
          else {
            iVar15 = iVar17;
            if (iVar17 < **(int **)(this + 0x44)) {
              FUN_41ae348e((QByteArray *)&local_40,
                           *(undefined4 *)(*(int *)(this + 0x48) + iVar6 + 4),0xffffffff);
              puVar11 = local_7c;
              local_7c = local_40;
              goto LAB_41ae02c8;
            }
          }
        }
        else {
          iVar15 = iVar17;
          if (iVar17 < **(int **)(this + 0x44)) {
            QByteArray::operator=
                      ((QByteArray *)&local_84,*(char **)(*(int *)(this + 0x48) + iVar6 + 4));
          }
        }
      }
      else {
        iVar15 = iVar17;
        if (iVar17 < **(int **)(this + 0x44)) {
          pcVar7 = *(char **)(*(int *)(this + 0x48) + iVar6 + 4);
          if (pcVar7 == (char *)0x0) {
            sVar3 = 0;
          }
          else {
            sVar3 = strlen(pcVar7);
          }
          FUN_41ae346c((QByteArray *)&local_40,pcVar7,sVar3);
          puVar11 = local_88;
          local_88 = local_40;
LAB_41ae02c8:
          local_40 = puVar11;
          FUN_41ad6ade((QByteArray *)&local_40);
          iVar15 = iVar17;
        }
      }
      FUN_41adc2cc((QByteArray *)local_50);
    }
    else {
      uVar9 = uVar13 + 1;
      *(char **)(*(int *)(this + 0x48) + uVar13 * 4) = pcVar7;
    }
    iVar15 = iVar15 + 1;
    uVar13 = uVar9;
  }
  if ((int)uVar13 < (int)uVar9) {
    *(undefined4 *)(*(int *)(this + 0x48) + uVar13 * 4) = 0;
    *puVar10 = uVar13;
  }
  FUN_41ae344a(&local_58,(QByteArray *)&local_84);
  local_78 = QString::fromLatin1_helper(pcStack_54,local_58);
  piVar14 = *(int **)(this + 0x44);
  ppcVar16 = *(char ***)(this + 0x48);
  pQVar12 = (QStringList *)&local_74;
  QString::split(pQVar12,&local_78,0x3a,0,1);
  FUN_41adab00((QByteArray *)&local_40,pQVar12);
  local_5c = *local_40;
  FUN_41ad6a76();
  FUN_41adab00((QByteArray *)local_50,pQVar12);
  if (1 < *local_74) {
    puVar10 = local_74 + local_74[2] + 4;
    FUN_41adab00((QByteArray *)&local_40,pQVar12);
    local_50[0] = (undefined *)((int)local_40 + ((int)local_50[0] - (int)puVar10));
  }
  FUN_41ad6ade(local_50[0]);
  QListData::erase((void **)pQVar12);
  QString::toLower();
  FUN_41ad6ade((QStringList *)&local_5c);
  local_6c = local_70;
  FUN_41ad6a76();
  uVar2 = QChar::toUpper((uint)*(ushort *)((int)local_6c + local_6c[3]));
  if ((int)local_6c[1] < 1) {
    QString::expand((int)&local_6c);
  }
  else if ((1 < *local_6c) || (local_6c[3] != 0x10)) {
    QString::reallocData((uint)&local_6c,(bool)((char)local_6c[1] + '\x01'));
  }
  *(undefined2 *)((int)local_6c + local_6c[3]) = uVar2;
  QLibraryInfo::platformPluginArguments((QString *)&local_40);
  FUN_41adca04(pQVar12,(QByteArray *)&local_40);
  FUN_41ada9e8((QByteArray *)&local_40);
  pQVar18 = (QString *)&local_88;
  platform_integration =
       QPlatformIntegrationFactory::create
                 ((QString *)&local_70,pQVar12,piVar14,ppcVar16,(QString *)&local_88);
  uVar2 = (undefined2)((uint)pQVar18 >> 0x10);
  puVar11 = &platform_integration;
  if (platform_integration == 0) {
    this_01 = (undefined **)&local_68;
    puVar11 = (undefined4 *)0x20;
    QPlatformIntegrationFactory::keys((QPlatformIntegrationFactory *)this_01,(QString *)&local_88);
    uVar19 = CONCAT22(uVar2,0x20);
    local_40 = (undefined4 *)&DAT_41bc5284;
    QString::arg((QString *)&local_64,(QByteArray *)&local_40,(QString *)&local_70,0,uVar19);
    uVar2 = (undefined2)((uint)uVar19 >> 0x10);
    FUN_41ad6ade((QByteArray *)&local_40);
    if (*(int *)(local_68 + 0xc) != *(int *)(local_68 + 8)) {
      local_50[0] = &DAT_41bc5358;
      local_60 = &DAT_41bc53b4;
      QtPrivate::QStringList_join((QStringList *)&local_5c,(QChar *)this_01,0x41bc53c4);
      QString::arg((QByteArray *)&local_40,(QByteArray *)local_50,(QStringList *)&local_5c,0,
                   CONCAT22(uVar2,0x20));
      QString::append((QString *)&local_64);
      FUN_41ad6ade((QByteArray *)&local_40);
      FUN_41ad6ade((QStringList *)&local_5c);
      FUN_41ad6ade(&local_60);
      FUN_41ad6ade((QByteArray *)local_50);
    }
    local_40 = (undefined4 *)&DAT_41bc53cc;
    QString::append((QString *)&local_64);
    FUN_41ad6ade((QByteArray *)&local_40);
    pQVar12 = local_64;
    local_40 = (undefined4 *)0x1;
    local_3c = (char *)0x3fe;
    local_38 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qguiapplication.cpp";
    local_34 = "void init_platform(const QString&, const QString&, const QString&, int&, char**)";
    local_30 = "default";
    FUN_41ad6a76(local_64);
    QString::toLocal8Bit_helper((QChar *)local_50,(int)(pQVar12 + *(int *)(pQVar12 + 0xc)));
    QMessageLogger::fatal((char *)&local_40,"%s",local_50[0] + *(int *)(local_50[0] + 0xc));
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = operator_new(4);
    *puVar4 = local_70;
    FUN_41ad6a76();
    local_64 = (QStringList *)&QListData::shared_null;
    platform_name = puVar4;
    if (local_7c[1] == 0) goto LAB_41ae0558;
    puVar4 = local_7c;
    if (1 < QListData::shared_null) {
      puVar4 = (undefined4 *)FUN_41ad6c60((QString *)&local_64,0x7fffffff,1);
      *puVar4 = local_7c;
      FUN_41ad6a76(local_7c);
      goto LAB_41ae0558;
    }
  }
  FUN_41ad6a76(puVar4);
  puVar5 = (undefined4 *)QListData::append();
  *puVar5 = puVar4;
LAB_41ae0558:
  (**(code **)(*(int *)*puVar11 + 0x50))((QByteArray *)&local_40);
  FUN_41adca04(&local_64,(QByteArray *)&local_40);
  FUN_41ada9e8((QByteArray *)&local_40);
  FUN_41ae3b5c((QByteArray *)&local_40,&local_64);
  do {
    iVar6 = FUN_41ae3692((QByteArray *)&local_40);
    pcVar7 = local_38;
    if (iVar6 == 0) {
      FUN_41ada9e8((QByteArray *)&local_40);
      piVar14 = *(int **)((int)this_01 + 0x35cc);
      if (*piVar14 == 0) {
        FUN_41ae3b5c((QByteArray *)&local_40,&local_64);
        while (iVar6 = FUN_41ae3692((QByteArray *)&local_40), pcVar7 = local_38, iVar6 != 0) {
          for (; local_3c != (char *)0x0; local_3c = local_3c + -1) {
            iVar6 = (**(code **)(*(int *)*puVar11 + 0x54))((int *)*puVar11,pcVar7);
            *piVar14 = iVar6;
            if (iVar6 != 0) break;
          }
          local_38 = local_38 + 4;
        }
        FUN_41ada9e8((QByteArray *)&local_40);
        if (*piVar14 == 0) {
          this_00 = operator_new(8);
          QPlatformTheme::QPlatformTheme(this_00);
          *piVar14 = (int)this_00;
        }
      }
      if ((local_74[3] != local_74[2]) &&
         (pcVar7 = (char *)(**(code **)(*(int *)*puVar11 + 0x38))(), pcVar7 != (char *)0x0)) {
        FUN_41ae3b5c((QByteArray *)&local_40,pQVar12);
        while (iVar6 = FUN_41ae3692((QByteArray *)&local_40), pcVar1 = local_38, iVar6 != 0) {
          for (; local_3c != (char *)0x0; local_3c = local_3c + -1) {
            iVar6 = QString::indexOf(pcVar1,0x3d,0,1);
            if (iVar6 == -1) {
              QString::toUtf8_helper((QString *)&local_60);
              ::QVariant::QVariant((QVariant *)local_50,true);
            }
            else {
              QString::left((int)local_50);
              QString::toUtf8_helper((QString *)&local_60);
              FUN_41ad6ade((QByteArray *)local_50);
              QString::mid((int)&local_5c,(int)pcVar1);
              ::QVariant::QVariant((QVariant *)local_50,(QString *)&local_5c);
              FUN_41ad6ade((QString *)&local_5c);
            }
            QObject::setProperty(pcVar7,(QVariant *)(local_60 + *(int *)(local_60 + 0xc)));
            ::QVariant::~QVariant((QVariant *)local_50);
            FUN_41adc2cc(&local_60);
          }
          local_38 = local_38 + 4;
        }
        FUN_41ada9e8((QByteArray *)&local_40);
      }
      (**(code **)(*(int *)*puVar11 + 0x40))((QByteArray *)&local_40,(int *)*puVar11,8);
      DAT_41bf7cfc = ::QVariant::toReal((bool *)&local_40);
      ::QVariant::~QVariant((QVariant *)&local_40);
      FUN_41ada9e8(&local_64);
      FUN_41ad6ade(&local_6c);
      FUN_41ad6ade((QString *)&local_70);
      FUN_41ada9e8(pQVar12);
      FUN_41ad6ade(&local_78);
      FUN_41ad6ade(&local_7c);
      FUN_41adc2cc(&local_80);
      FUN_41adc2cc((QByteArray *)&local_84);
      FUN_41ad6ade(&local_88);
      return;
    }
    for (; local_3c != (char *)0x0; local_3c = local_3c + -1) {
      iVar6 = FUN_41adc754(pcVar7,(QString *)&local_88);
      **(int **)((int)this_01 + 0x35cc) = iVar6;
      if (iVar6 != 0) break;
    }
    local_38 = local_38 + 4;
  } while( true );
}
