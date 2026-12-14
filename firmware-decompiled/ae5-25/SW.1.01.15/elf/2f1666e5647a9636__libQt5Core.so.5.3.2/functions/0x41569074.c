// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_414e775e、QString::lastIndexOf、QString::QString、FUN_4156798c，操作全局量 DAT_4178d65c、DAT_41782eb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41569074
// 地址：0x41569074
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41569074(int *param_1,QString *param_2,int param_3,int param_4)

{
  short sVar1;
  bool bVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  ushort *puVar15;
  undefined1 *__s1;
  int iVar16;
  int iVar17;
  undefined1 *local_34;
  undefined1 *local_30;
  int local_2c [2];

  if (*(int *)(*(int *)param_2 + 4) == 0) {
    *param_1 = *(int *)param_2;
    FUN_414d5462();
    return param_1;
  }
  local_34 = QArrayData::shared_null;
  FUN_414e775e(&local_34);
  if ((param_3 == 1) && (iVar4 = QString::lastIndexOf(param_2,0x2e,0xffffffff,1), iVar4 != -1)) {
    iVar7 = *(int *)param_2;
    iVar9 = (*(int *)(iVar7 + 4) - iVar4) + -1;
    QString::QString((QString *)local_2c,(QChar *)(iVar7 + *(int *)(iVar7 + 0xc) + (iVar4 + 1) * 2),
                     iVar9);
    FUN_4156798c((QString *)local_2c,0);
    if (DAT_4178d65c == (QtPrivate *)0x0) {
      iVar17 = 0x3c;
      puVar6 = (ushort *)(local_2c[0] + *(int *)(local_2c[0] + 0xc));
      iVar4 = 0x1e;
      iVar7 = 0;
      do {
        pcVar12 = (char *)(&DAT_41782eb0)[iVar4];
        if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
          pbVar13 = (byte *)(pcVar12 + -1);
          puVar8 = puVar6;
          do {
            puVar15 = puVar8;
            pbVar13 = pbVar13 + 1;
            uVar10 = (ushort)*pbVar13;
            if (uVar10 == 0) {
              if (puVar6 + iVar9 == puVar15) goto LAB_415691c4;
              break;
            }
            if (puVar6 + iVar9 == puVar15) goto LAB_415691c4;
            puVar8 = puVar15 + 1;
          } while (*puVar15 == uVar10);
          uVar10 = (ushort)(*puVar15 < uVar10);
LAB_415691c4:
          if (uVar10 != 0) {
            iVar17 = iVar4 + -1;
            iVar4 = iVar7;
          }
        }
        iVar7 = iVar4;
        iVar4 = (iVar7 + iVar17 + 1) / 2;
      } while (iVar7 != iVar17);
      puVar6 = puVar6 + -1;
      pbVar13 = (byte *)((&DAT_41782eb0)[iVar4] + -1);
      for (; iVar9 != 0; iVar9 = iVar9 + -1) {
        puVar6 = puVar6 + 1;
        if (*puVar6 == 0) break;
        pbVar13 = pbVar13 + 1;
        if (*pbVar13 == 0) break;
        if (*puVar6 != (ushort)*pbVar13) {
          uVar11 = 0;
          goto LAB_415690fc;
        }
      }
      uVar11 = (uint)(iVar9 == 0);
    }
    else {
      uVar11 = QtPrivate::QStringList_contains(DAT_4178d65c,(QString *)local_2c,1);
    }
LAB_415690fc:
    FUN_414d7bdc(local_2c);
  }
  else {
    uVar11 = 0;
  }
  iVar4 = 0;
  local_30 = QArrayData::shared_null;
  do {
    iVar7 = *(int *)param_2;
    iVar9 = *(int *)(iVar7 + 0xc) + iVar7;
    psVar3 = (short *)(iVar9 + iVar4 * 2);
    while (psVar5 = psVar3, psVar5 < (short *)(iVar9 + *(int *)(iVar7 + 4) * 2)) {
      sVar1 = *psVar5;
      if ((((sVar1 == 0x2e) || (sVar1 == 0x3002)) || (sVar1 == -0xf2)) ||
         (psVar3 = psVar5 + 1, sVar1 == -0x9f)) break;
    }
    iVar17 = (int)psVar5 - iVar9 >> 1;
    iVar14 = iVar17 - iVar4;
    if (iVar14 == 0) {
      if (*(int *)(iVar7 + 4) != iVar17) {
        if ((param_4 != 1) && ((int)psVar5 - iVar9 < 1)) goto LAB_4156921e;
LAB_4156916a:
        *param_1 = (int)QArrayData::shared_null;
        goto LAB_41569332;
      }
LAB_41569392:
      *param_1 = (int)local_34;
      local_34 = QArrayData::shared_null;
LAB_41569332:
      FUN_414d7bdc(&local_30);
      FUN_414d7bdc(&local_34);
      return param_1;
    }
LAB_4156921e:
    iVar9 = *(int *)(local_34 + 4);
    QString::resize((QString *)&local_34,iVar14 + iVar9);
    iVar7 = FUN_415126f8((QString *)&local_34);
    iVar16 = iVar9 * 2;
    puVar6 = (ushort *)(iVar7 + iVar9 * 2);
    bVar2 = true;
    puVar15 = (ushort *)(iVar4 * 2 + *(int *)(*(int *)param_2 + 0xc) + *(int *)param_2);
    puVar8 = puVar15 + iVar14;
    for (; puVar15 < puVar8; puVar15 = puVar15 + 1) {
      uVar10 = *puVar15;
      if (uVar10 < 0x80) {
        if (0x19 < uVar10 - 0x41) goto LAB_41569272;
        uVar10 = uVar10 | 0x20;
      }
      else {
        bVar2 = false;
LAB_41569272:
        uVar10 = *puVar15;
      }
      *puVar6 = uVar10;
      puVar6 = puVar6 + 1;
    }
    if ((!bVar2) ||
       ((__s1 = local_34 + *(int *)(local_34 + 0xc) + iVar16, 6 < iVar14 &&
        (iVar4 = memcmp(__s1,&DAT_4167fd8c,8), iVar4 == 0)))) {
      FUN_4156798c((QString *)&local_34,iVar9);
      iVar4 = (*(int *)(local_34 + 4) - iVar9) + 10;
      QString::resize((QString *)&local_30,0);
      if ((*(uint *)(local_30 + 8) & 0x7fffffff) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (*(uint *)(local_30 + 8) & 0x7fffffff) - 1;
      }
      if (iVar7 < iVar4) {
        FUN_414e775e((QString *)&local_30,iVar4);
      }
      FUN_41568d06(local_34 + *(int *)(local_34 + 0xc) + iVar16,*(int *)(local_34 + 4) - iVar9,
                   (QString *)&local_30);
      if (uVar11 == 0) {
        QString::resize((QString *)&local_34,*(int *)(local_30 + 4) + iVar9);
        iVar4 = FUN_415126f8((QString *)&local_34);
        memcpy((void *)(iVar4 + iVar16),local_30 + *(int *)(local_30 + 0xc),
               *(int *)(local_30 + 4) << 1);
      }
      else {
        FUN_41568ed4(local_2c,&local_30);
        if (*(int *)(local_2c[0] + 4) == 0) {
          *param_1 = (int)QArrayData::shared_null;
          FUN_414d7bdc(local_2c);
          goto LAB_41569332;
        }
        QString::resize((QString *)&local_34,*(int *)(local_2c[0] + 4) + iVar9);
        iVar4 = FUN_415126f8((QString *)&local_34);
        memcpy((void *)(iVar4 + iVar16),(void *)(*(int *)(local_2c[0] + 0xc) + local_2c[0]),
               *(int *)(local_2c[0] + 4) << 1);
        FUN_414d7bdc(local_2c);
      }
      iVar14 = *(int *)(local_30 + 4);
      __s1 = local_30 + *(int *)(local_30 + 0xc);
    }
    iVar4 = FUN_41568cc4(__s1,iVar14);
    if (iVar4 == 0) goto LAB_4156916a;
    iVar4 = iVar17 + 1;
    if (*(int *)(*(int *)param_2 + 4) < iVar4) goto LAB_41569392;
    FUN_414e76c0(&local_34,0x2e);
  } while( true );
}
