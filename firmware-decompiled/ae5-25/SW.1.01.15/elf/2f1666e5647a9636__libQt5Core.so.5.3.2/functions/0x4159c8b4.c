// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strncmp、FUN_4159c730、QByteArray::QByteArray、FUN_414d7bbc、QByteArray::remove，使用字符串 "onst"，并访问全局量 LAB_4159c9c4，根据条件分支处理。
// 名称：FUN_4159c8b4
// 地址：0x4159c8b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_4159c8b4(QByteArray *param_1,byte *param_2,byte *param_3,int param_4)

{
  undefined1 *puVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  int extraout_r2;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  undefined **ppuVar10;
  int iVar11;
  undefined *__n;
  int iVar12;
  bool bVar13;
  undefined1 *local_4c;
  undefined *local_48 [6];
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar12 = (int)param_3 - (int)param_2;
  local_4c = QArrayData::shared_null;
  pbVar9 = param_2;
  for (iVar11 = 1; iVar11 < iVar12; iVar11 = iVar11 + 1) {
    if (pbVar9[1] == 99) {
      iVar2 = strncmp((char *)(pbVar9 + 2),"onst",4);
      if ((iVar2 == 0) &&
         (((iVar12 <= iVar11 + 5 || (iVar2 = FUN_4159c730(pbVar9[6]), iVar2 == 0)) &&
          (iVar2 = FUN_4159c730(*pbVar9), iVar2 == 0)))) {
        QByteArray::QByteArray((QByteArray *)local_48,(char *)param_2,iVar12);
        puVar1 = local_4c;
        local_4c = local_48[0];
        local_48[0] = puVar1;
        FUN_414d7bbc((QByteArray *)local_48);
        if ((*pbVar9 == 0x20) || (*pbVar9 == 9)) {
          iVar11 = iVar11 + -1;
          iVar2 = 6;
        }
        else {
          iVar2 = 5;
        }
        QByteArray::remove((QByteArray *)&local_4c,iVar11,iVar2);
        QByteArray::prepend((QByteArray *)&local_4c,"const ");
        param_2 = (byte *)QByteArray::data((QByteArray *)&local_4c);
        iVar11 = QByteArray::data((QByteArray *)&local_4c);
        param_3 = (byte *)(*(int *)(local_4c + 4) + iVar11);
        break;
      }
    }
    else {
      uVar5 = (uint)(byte)(pbVar9[1] - 0x26);
      if ((uVar5 < 0x17) && ((int)((0x400011U >> uVar5) << 0x1f) < 0)) break;
    }
    pbVar9 = pbVar9 + 1;
  }
  if (param_4 != 0) {
    pbVar9 = param_2 + 6;
    if (pbVar9 < param_3) {
      iVar11 = strncmp("const ",(char *)param_2,6);
      if (iVar11 == 0) {
        if (param_3[-1] == 0x26) {
          param_3 = param_3 + -1;
        }
        else {
          iVar11 = FUN_4159c730(param_3[-1]);
          if (iVar11 == 0) {
            if (extraout_r2 == 0x3e) {
              param_2 = pbVar9;
            }
            goto LAB_4159c9c4;
          }
        }
        param_2 = pbVar9;
      }
    }
  }
LAB_4159c9c4:
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QByteArray::reserve(param_1,iVar12);
  iVar11 = strncmp("const ",(char *)param_2,6);
  if (iVar11 == 0) {
    param_2 = param_2 + 6;
    QByteArray::append(param_1,"const ");
  }
  iVar11 = strncmp("unsigned",(char *)param_2,8);
  if (iVar11 == 0) {
    if ((param_2[8] == 0) || (iVar11 = FUN_4159c730(), iVar11 == 0)) {
      pbVar9 = param_2 + 8;
      iVar11 = strncmp(" int",(char *)pbVar9,4);
      if (iVar11 == 0) {
        param_2 = param_2 + 0xc;
        QByteArray::append(param_1,"uint");
      }
      else {
        iVar11 = strncmp(" long",(char *)pbVar9,5);
        if (iVar11 == 0) {
          pbVar9 = param_2 + 0xd;
          sVar3 = strlen((char *)pbVar9);
          if ((3 < sVar3) &&
             ((iVar11 = strncmp((char *)pbVar9," int",4), iVar11 == 0 ||
              ((sVar3 != 4 && (iVar11 = strncmp((char *)pbVar9," long",5), iVar11 == 0))))))
          goto LAB_4159cac2;
          pcVar4 = "ulong";
          param_2 = pbVar9;
        }
        else {
          iVar11 = strncmp(" short",(char *)pbVar9,6);
          if ((iVar11 == 0) || (iVar11 = strncmp(" char",(char *)pbVar9,5), iVar11 == 0))
          goto LAB_4159cac2;
          pcVar4 = "uint";
          param_2 = pbVar9;
        }
        QByteArray::append(param_1,pcVar4);
      }
    }
  }
  else {
    local_48[0] = DAT_4178d104;
    local_48[1] = (undefined *)DAT_4178d108;
    local_48[2] = (undefined *)DAT_4178d10c;
    local_48[3] = (undefined *)DAT_4178d110;
    local_48[4] = (undefined *)DAT_4178d114;
    local_48[5] = (undefined *)DAT_4178d118;
    uStack_30 = DAT_4178d11c;
    uStack_2c = DAT_4178d120;
    ppuVar10 = local_48;
    do {
      __n = ppuVar10[1];
      iVar11 = strncmp(*ppuVar10,(char *)param_2,(size_t)__n);
      if (iVar11 == 0) {
        param_2 = param_2 + (int)__n;
        break;
      }
      ppuVar10 = ppuVar10 + 2;
    } while (*ppuVar10 != (undefined *)0x0);
  }
LAB_4159cac2:
  bVar13 = false;
LAB_4159cad0:
  do {
    do {
      if (param_2 == param_3) {
        FUN_414d7bbc(&local_4c);
        return param_1;
      }
      pbVar9 = param_2 + 1;
      bVar8 = *param_2;
      if (!bVar13) {
        bVar13 = bVar8 == 0x2a;
      }
      QByteArray::operator+=(param_1,bVar8);
      if (bVar8 == 0x3c) {
        iVar12 = 0;
        iVar11 = 1;
        pbVar6 = pbVar9;
        while (param_3 != pbVar6) {
          pbVar7 = pbVar6 + 1;
          bVar8 = *pbVar6;
          if ((bVar8 == 0x28) || ((bVar8 & 0xdf) == 0x5b)) {
            iVar12 = iVar12 + 1;
          }
          if ((bVar8 == 0x29) || ((bVar8 & 0xdf) == 0x5d)) {
            iVar12 = iVar12 + -1;
          }
          if (iVar12 == 0) {
            if (bVar8 == 0x3c) {
              iVar11 = iVar11 + 1;
            }
            else if (((bVar8 == 0x3e) && (iVar11 = iVar11 + -1, iVar11 == 0)) ||
                    ((iVar11 == 1 && (bVar8 == 0x2c)))) {
              FUN_4159c8b4((QByteArray *)local_48,pbVar9,pbVar6,0);
              QByteArray::append(param_1,(QByteArray *)local_48);
              FUN_414d7bbc((QByteArray *)local_48);
              QByteArray::operator+=(param_1,bVar8);
              pbVar9 = pbVar7;
              if (iVar11 == 0) {
                if (*pbVar7 == 0x3e) {
                  QByteArray::operator+=(param_1,' ');
                }
                goto LAB_4159cba2;
              }
            }
          }
          pbVar6 = pbVar7;
        }
        pbVar9 = param_3;
      }
LAB_4159cba2:
      iVar11 = FUN_4159c730(bVar8);
      param_2 = pbVar9;
    } while (((((iVar11 != 0) || (param_3 == pbVar9)) || ((int)param_3 - (int)pbVar9 < 5)) ||
             (iVar11 = strncmp("const",(char *)pbVar9,5), iVar11 != 0)) ||
            (((int)param_3 - (int)pbVar9 != 5 && (iVar11 = FUN_4159c730(pbVar9[5]), iVar11 != 0))));
    pbVar9 = pbVar9 + 5;
    do {
      param_2 = pbVar9;
      if (param_2 == param_3) {
        if (param_4 != 0) goto LAB_4159cc26;
        goto LAB_4159cbec;
      }
      bVar8 = *param_2;
      pbVar9 = param_2 + 1;
    } while ((bVar8 == 0x20) || (bVar8 == 9));
    if (param_4 == 0) {
LAB_4159cbec:
      if (bVar13) {
LAB_4159cc2e:
        QByteArray::append(param_1,"const");
        bVar13 = true;
      }
      else {
        QByteArray::prepend(param_1,"const ");
      }
      goto LAB_4159cad0;
    }
    if (bVar8 == 0x26) {
      param_2 = pbVar9;
    }
    else {
LAB_4159cc26:
      if (bVar13) goto LAB_4159cc2e;
    }
  } while( true );
}
