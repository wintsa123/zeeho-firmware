// 功能：调用 QFileSystemModel::rootPathChanged 处理状态变化。
// 名称：FUN_4191f37c
// 地址：0x4191f37c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191f37c(QObject *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  QHashData *pQVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  QModelIndex *pQVar10;
  void *pvVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  QString *pQVar15;
  int iVar16;
  QString *pQVar17;
  int iVar18;
  bool bVar19;
  longlong lVar20;
  int local_80;
  uint *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  QString *local_5c;
  undefined1 auStack_58 [12];
  QString *local_4c;
  QString *local_48;
  int iStack_44;
  undefined4 *local_3c;
  undefined4 *local_38;
  QString *local_34;
  QString *local_30;
  QString *local_2c;
  undefined4 local_28;
  undefined4 *local_24;

  switch(param_2) {
  case 0:
    QFileSystemModel::rootPathChanged((QFileSystemModel *)param_1,*(QString **)(param_3 + 4));
    return;
  case 1:
    QFileSystemModel::fileRenamed
              ((QFileSystemModel *)param_1,*(QString **)(param_3 + 4),*(QString **)(param_3 + 8),
               *(QString **)(param_3 + 0xc));
    return;
  case 2:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QFileSystemModel::staticMetaObject,2,
               (void **)(auStack_58 + 0x48));
    return;
  case 3:
    uVar13 = *(undefined4 *)(param_3 + 8);
    uVar1 = *(undefined4 *)(param_1 + 4);
    iVar8 = FUN_4191d778(uVar1,*(undefined4 *)(param_3 + 4),0);
    if (*(int *)(*(int *)(iVar8 + 8) + 0xc) != 0) {
      local_3c = &QListData::shared_null;
      FUN_41873a58(&local_38,uVar13);
      FUN_41920af4(&local_38);
      pQVar15 = (QString *)(local_38 + local_38[2] + 4);
      FUN_41920b3a(&local_34,&local_38);
      if (local_34 != pQVar15) {
        local_2c = local_34;
        local_30 = pQVar15;
        FUN_41921770(&local_30,&local_2c,(0x1f - LZCOUNT((int)local_34 - (int)pQVar15 >> 2)) * 2,0);
        local_2c = pQVar15;
        if ((int)local_34 - (int)pQVar15 < 0x41) {
          local_30 = local_34;
          FUN_41920d1c(&local_2c,&local_30,0);
        }
        else {
          pQVar15 = pQVar15 + 0x40;
          local_30 = pQVar15;
          FUN_41920d1c(&local_2c,&local_30,0);
          for (; local_34 != pQVar15; pQVar15 = pQVar15 + 4) {
            local_2c = pQVar15;
            FUN_4191c0fc(&local_2c);
          }
        }
      }
      local_30 = (QString *)FUN_4191c044(*(undefined4 *)(iVar8 + 8));
      while (local_30 != *(QString **)(iVar8 + 8)) {
        FUN_41920af4(&local_38);
        pQVar17 = (QString *)(local_38 + local_38[2] + 4);
        FUN_41920b3a(&local_2c,&local_38);
        pQVar15 = *(QString **)(local_30 + 0xc);
        iVar2 = (int)local_2c - (int)pQVar17 >> 2;
        while (0 < iVar2) {
          iStack_44 = iVar2 >> 1;
          local_4c = pQVar17 + iStack_44 * 4;
          local_48 = pQVar15;
          iVar16 = operator<(local_4c,pQVar15);
          iVar18 = iStack_44;
          if (iVar16 != 0) {
            iVar18 = (iVar2 - iStack_44) + -1;
            pQVar17 = local_4c + 4;
          }
          pQVar15 = local_48;
          iVar2 = iVar18;
        }
        FUN_41920b3a(&local_2c,&local_38);
        if ((local_2c == pQVar17) ||
           (iVar2 = operator<(*(QString **)(local_30 + 0xc),pQVar17), iVar2 != 0)) {
          FUN_41898f30(&local_3c,*(undefined4 *)(local_30 + 0xc));
        }
        FUN_4191ff00(&local_30);
      }
      for (iVar2 = 0; iVar18 = FUN_41920000(&local_3c), iVar2 < iVar18; iVar2 = iVar2 + 1) {
        FUN_41920af4(&local_3c);
        FUN_4191df6a(uVar1,iVar8,local_3c + local_3c[2] + iVar2 + 4);
      }
      FUN_41873d40(&local_38);
      FUN_41873d40(&local_3c);
    }
    return;
  case 4:
    iVar8 = *(int *)(param_1 + 4);
                    /* WARNING: Could not recover jumptable at 0x4191c640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(iVar8 + 4) + 0x9c))
              (*(int **)(iVar8 + 4),*(undefined4 *)(iVar8 + 0xa4),*(undefined4 *)(iVar8 + 0xa8));
    return;
  case 5:
    piVar14 = *(int **)(param_3 + 8);
    iVar2 = *(int *)(param_1 + 4);
    pQVar10 = *(QModelIndex **)(iVar2 + 4);
    iVar18 = 0;
    local_70 = &QArrayData::shared_null;
    local_6c = &QListData::shared_null;
    iVar8 = FUN_4191d778(iVar2,*(undefined4 *)(param_3 + 4),0);
    FUN_4191c8f4(auStack_58,iVar2,iVar8);
    break;
  case 6:
    puVar9 = *(undefined4 **)(param_3 + 4);
    pQVar15 = *(QString **)(param_3 + 8);
    iVar8 = *(int *)(param_1 + 4);
    if (1 < *(uint *)(*(_func_void_Node_ptr_void_ptr **)(iVar8 + 0xc0) + 8)) {
      local_2c = (QString *)&LAB_418b5116_1;
      local_38 = (undefined4 *)0x4;
      uVar1 = QHashData::detach_helper
                        (*(_func_void_Node_ptr_void_ptr **)(iVar8 + 0xc0),
                         (_func_void_Node_ptr *)&LAB_418b5116_1,(int)(FUN_418b5254 + 1),0x10);
      iVar2 = FUN_4186e0b6(*(int *)(iVar8 + 0xc0) + 8);
      if (iVar2 == 0) {
        QHashData::free_helper(*(_func_void_Node_ptr **)(iVar8 + 0xc0));
      }
      *(undefined4 *)(iVar8 + 0xc0) = uVar1;
    }
    puVar3 = (undefined4 *)FUN_418b5f12(iVar8 + 0xc0,puVar9,&local_28);
    pQVar4 = (QHashData *)*puVar3;
    if (pQVar4 == *(QHashData **)(iVar8 + 0xc0)) {
      iVar2 = QHashData::willGrow(pQVar4);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_418b5f12(iVar8 + 0xc0,puVar9,&local_28);
      }
      local_24 = &QArrayData::shared_null;
      pQVar4 = (QHashData *)QHashData::allocateNode(*(int *)(iVar8 + 0xc0));
      *(undefined4 *)pQVar4 = *puVar3;
      *(undefined4 *)(pQVar4 + 4) = local_28;
      *(undefined4 *)(pQVar4 + 8) = *puVar9;
      FUN_4186dff2();
      *(undefined4 **)(pQVar4 + 0xc) = local_24;
      FUN_4186dff2();
      iVar8 = *(int *)(iVar8 + 0xc0);
      *puVar3 = pQVar4;
      *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + 1;
      FUN_4186e0ca(&local_24);
    }
    QString::operator=((QString *)(pQVar4 + 0xc),pQVar15);
    return;
  default:
    return;
  }
  while( true ) {
    iVar16 = *piVar14;
    if (*(int *)(iVar16 + 0xc) - *(int *)(iVar16 + 8) <= iVar18) break;
    local_5c = (QString *)**(undefined4 **)(iVar16 + (*(int *)(iVar16 + 8) + iVar18) * 4 + 0x10);
    FUN_4186dff2();
    iVar16 = *piVar14;
    FUN_41921c5e((QString *)&local_38,iVar2 + 0x5c,
                 *(int *)(iVar16 + (*(int *)(iVar16 + 8) + iVar18) * 4 + 0x10) + 4);
    piVar5 = (int *)FUN_419203ac(iVar8 + 8,&local_5c,0);
    if (*piVar5 == *(int *)(iVar8 + 8)) {
      QFileInfo::QFileInfo((QFileInfo *)&local_48,(QFileInfo *)&local_30);
      FUN_4191d69e(iVar2,iVar8,&local_5c,(QFileInfo *)&local_48);
      QFileInfo::~QFileInfo((QFileInfo *)&local_48);
    }
    pQVar15 = (QString *)FUN_41920406(iVar8 + 8,(QString *)&local_5c);
    if (*(int *)(iVar8 + 0x18) == 0) {
      iVar16 = QString::compare();
      if (iVar16 == 0) {
        QString::operator=(pQVar15,(QString *)&local_5c);
LAB_4191effa:
        lVar20 = FUN_4191fcc4((QString *)&local_38);
        if ((lVar20 == -1) && (iVar16 = QFileInfo::isSymLink(), iVar16 == 0)) {
          FUN_4191df6a(iVar2,iVar8,(QString *)&local_5c);
        }
        else {
          pQVar17 = *(QString **)(pQVar15 + 0x18);
          if ((pQVar17 != (QString *)0x0) &&
             ((iVar16 = QFileInfo::operator==((QFileInfo *)(pQVar17 + 8),(QFileInfo *)&local_30),
              iVar16 != 0 && (iVar16 = operator==(pQVar17,(QString *)&local_38), iVar16 != 0)))) {
            iVar16 = QFileInfo::permissions();
            iVar6 = QFileInfo::permissions();
            if (iVar16 == iVar6) goto LAB_4191efe0;
          }
          FUN_4191bea0(pQVar15 + 0x18,(QString *)&local_38);
          local_48 = pQVar15;
          if (*(int *)(*(int *)(iVar2 + 0xb4) + 0xc) != 0) {
            FUN_41920480(iVar2 + 0xb4);
            piVar5 = (int *)FUN_41920426(iVar2 + 0xb4,&local_48,0);
            if (*piVar5 != *(int *)(iVar2 + 0xb4)) {
              do {
                pvVar11 = *(void **)*piVar5;
                if (pvVar11 == *(void **)(iVar2 + 0xb4)) {
                  bVar19 = false;
                }
                else {
                  bVar19 = *(int *)((int)pvVar11 + 8) == ((undefined4 *)*piVar5)[2];
                }
                QHashData::freeNode(*(void **)(iVar2 + 0xb4));
                *piVar5 = (int)pvVar11;
                pQVar4 = *(QHashData **)(iVar2 + 0xb4);
                *(int *)(pQVar4 + 0xc) = *(int *)(pQVar4 + 0xc) + -1;
              } while (bVar19);
              QHashData::hasShrunk(pQVar4);
            }
          }
          iVar16 = FUN_4191ccc8(iVar2,pQVar15);
          if (iVar16 == 0) {
            if (pQVar15[5] != (QString)0x0) {
              local_48 = local_5c;
              FUN_4186dff2();
              uVar1 = FUN_4191fd4a(iVar8,&local_48);
              FUN_4186e0ca(&local_48);
              FUN_4191e056(iVar2,iVar8,uVar1);
            }
          }
          else if (pQVar15[5] == (QString)0x0) {
            FUN_41898f30(&local_6c,&local_5c);
          }
          else {
            local_48 = local_5c;
            FUN_4186dff2();
            uVar12 = local_70[2] & 0x7fffffff;
            uVar7 = local_70[1] + 1;
            if (*local_70 < 2) {
              if (uVar12 < uVar7) {
                uVar1 = 8;
                goto LAB_4191f144;
              }
            }
            else {
              if (uVar12 < uVar7) {
                uVar1 = 8;
              }
              else {
                uVar1 = 0;
              }
LAB_4191f144:
              if (uVar12 < uVar7) {
                uVar12 = uVar7;
              }
              FUN_41920864(&local_70,local_70[1],uVar12,uVar1);
            }
            *(QString **)((int)local_70 + local_70[3] + local_70[1] * 4) = local_48;
            FUN_4186dff2();
            local_70[1] = local_70[1] + 1;
            FUN_4186e0ca(&local_48);
          }
        }
      }
    }
    else {
      iVar16 = operator==(pQVar15,(QString *)&local_5c);
      if (iVar16 != 0) goto LAB_4191effa;
    }
LAB_4191efe0:
    iVar18 = iVar18 + 1;
    FUN_4191fd0e((QString *)&local_38);
    FUN_4186e0ca(&local_5c);
  }
  FUN_419209c4(&local_70);
  iVar18 = (int)local_70 + local_70[3];
  FUN_419209c4(&local_70);
  iVar16 = (int)local_70 + local_70[3] + local_70[1] * 4;
  if (iVar18 != iVar16) {
    FUN_4191eddc(iVar18,iVar16,(0x1f - LZCOUNT(iVar16 - iVar18 >> 2)) * 2);
    if (iVar16 - iVar18 < 0x41) {
      FUN_4191c18c(iVar18,iVar16);
    }
    else {
      iVar6 = iVar18 + 0x40;
      FUN_4191c18c(iVar18,iVar6);
      for (; iVar16 != iVar6; iVar6 = iVar6 + 4) {
        FUN_4191c148(iVar6);
      }
    }
  }
  local_68 = &QArrayData::shared_null;
  local_64 = &QArrayData::shared_null;
  for (local_80 = 0; local_80 < (int)local_70[1]; local_80 = local_80 + 1) {
    local_60 = *(undefined4 *)((int)local_70 + local_70[3] + local_80 * 4);
    FUN_4186dff2();
    QString::operator=((QString *)&local_64,(QString *)&local_60);
    QString::operator=((QString *)&local_68,(QString *)&local_60);
    local_38 = local_68;
    FUN_4186dff2();
    iVar18 = FUN_4191fd4a(iVar8,(QVector *)&local_38);
    FUN_4186e0ca((QVector *)&local_38);
    local_38 = local_64;
    FUN_4186dff2();
    iVar16 = FUN_4191fd4a(iVar8,(QVector *)&local_38);
    FUN_4186e0ca((QVector *)&local_38);
    if ((((-1 < iVar18) && (iVar6 = FUN_41920000(iVar8 + 0xc), iVar18 < iVar6)) &&
        (iVar6 = operator==((QString *)
                            (*(int *)(iVar8 + 0xc) + 0x10 +
                            (*(int *)(*(int *)(iVar8 + 0xc) + 8) + iVar18) * 4),(QString *)&local_68
                           ), iVar6 != 0)) && (-1 < iVar16)) {
      uVar1 = FUN_4191c8d0(*(undefined4 *)(iVar2 + 0xa8),iVar8,iVar18);
      (**(code **)(*(int *)pQVar10 + 0x30))((QModelIndex *)&local_48,pQVar10,uVar1,0,auStack_58);
      uVar1 = FUN_4191c8d0(*(undefined4 *)(iVar2 + 0xa8),iVar8,iVar16);
      (**(code **)(*(int *)pQVar10 + 0x30))((QVector *)&local_38,pQVar10,uVar1,3,auStack_58);
      local_5c = (QString *)&QArrayData::shared_null;
      QAbstractItemModel::dataChanged(pQVar10,(QModelIndex *)&local_48,(QVector *)&local_38);
      iVar18 = FUN_4186e0b6(local_5c);
      if (iVar18 == 0) {
        QArrayData::deallocate((QArrayData *)local_5c,4,4);
      }
    }
    FUN_4186e0ca((QString *)&local_60);
  }
  iVar18 = FUN_41920000(&local_6c);
  if (iVar18 < 1) {
LAB_4191f316:
    if ((*(int *)(iVar2 + 0xa4) == 0) || ((int)local_70[1] < 1)) goto LAB_4191f31c;
  }
  else {
    FUN_4191d5e4(iVar2,iVar8,&local_6c);
    iVar8 = FUN_41920000(&local_6c);
    if (iVar8 < 1) goto LAB_4191f316;
  }
  *(undefined1 *)(iVar2 + 0xa0) = 1;
  FUN_4191fdb0(iVar2);
LAB_4191f31c:
  FUN_4186e0ca((QString *)&local_64);
  FUN_4186e0ca((QString *)&local_68);
  FUN_41873d40(&local_6c);
  iVar8 = FUN_4186e0b6(local_70);
  if (iVar8 == 0) {
    FUN_4191c23e(local_70);
  }
  return;
}
