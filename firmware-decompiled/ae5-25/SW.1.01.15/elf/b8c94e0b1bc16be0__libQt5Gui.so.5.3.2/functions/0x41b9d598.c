// 功能：实现 qt_regionToPath：处理相关业务逻辑；调用 QPainterPath::QPainterPath、QRegion::rectCount、QRegion::boundingRect、VectorSignedToFloat、QPainterPath::addRect，操作全局量 LAB_41b9d6e6，根据条件分支处理，包含循环遍历。
// 名称：qt_regionToPath
// 地址：0x41b9d598
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_regionToPath(QRegion const&) */

QRegion * qt_regionToPath(QRegion *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  QRegion *in_r1;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  int iVar22;
  uint in_fpscr;
  int local_147c;
  int local_1478;
  undefined4 *local_146c;
  undefined4 *local_1464;
  int local_1460;
  int iStack_144c;
  int local_1448;
  int local_1444;
  int local_1440;
  int local_143c;
  uint uStack_1438;
  uint local_1434;
  undefined4 *local_1430;
  undefined4 local_142c;
  undefined4 auStack_1428 [1281];

  QPainterPath::QPainterPath((QPainterPath *)param_1);
  iVar2 = QRegion::rectCount(in_r1);
  if (iVar2 == 1) {
    QRegion::boundingRect();
    uStack_1438 = VectorSignedToFloat(local_1448,(byte)(in_fpscr >> 0x16) & 3);
    local_1434 = VectorSignedToFloat(local_1444,(byte)(in_fpscr >> 0x16) & 3);
    local_1430 = (undefined4 *)
                 VectorSignedToFloat((local_1440 - local_1448) + 1,(byte)(in_fpscr >> 0x16) & 3);
    local_142c = VectorSignedToFloat((local_143c - local_1444) + 1,(byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::addRect((QPainterPath *)param_1,(QRectF *)&uStack_1438);
  }
  else {
    QRegion::rects();
    local_1434 = 0;
    uStack_1438 = 0x100;
    iVar2 = *(int *)(iStack_144c + 4);
    uVar17 = iVar2 * 4;
    uVar19 = uVar17 & (int)uVar17 >> 0x1f;
    local_1430 = auStack_1428;
    if (0x100 < (int)uVar17) {
      local_1430 = malloc(iVar2 * 0x50);
      for (; uStack_1438 = uVar17, (int)local_1434 < (int)uVar19; local_1434 = local_1434 + 1) {
        puVar20 = local_1430 + local_1434 * 5;
        uVar4 = auStack_1428[local_1434 * 5 + 1];
        uVar6 = auStack_1428[local_1434 * 5 + 2];
        uVar9 = auStack_1428[local_1434 * 5 + 3];
        *puVar20 = auStack_1428[local_1434 * 5];
        puVar20[1] = uVar4;
        puVar20[2] = uVar6;
        puVar20[3] = uVar9;
        puVar20[4] = auStack_1428[local_1434 * 5 + 4];
      }
    }
    local_1434 = uVar19;
    while ((int)local_1434 < (int)uVar17) {
      local_1430[local_1434 * 5 + 1] = 0;
      local_1430[local_1434 * 5 + 2] = 0;
      local_1434 = local_1434 + 1;
    }
    iVar7 = 0;
    local_146c = (undefined4 *)0x0;
    puVar20 = (undefined4 *)(iStack_144c + *(int *)(iStack_144c + 0xc));
    local_1460 = 0;
    local_147c = 0;
    puVar10 = puVar20 + iVar2 * 4;
    while (puVar1 = local_1430, puVar20 != puVar10) {
      iVar2 = puVar20[1];
      iVar21 = 0;
      local_1464 = puVar20;
      while (local_1464 != puVar10) {
        if (iVar2 != local_1464[1]) goto LAB_41b9d6e6;
        iVar21 = iVar21 + 1;
        local_1464 = local_1464 + 4;
      }
      local_1464 = puVar10;
LAB_41b9d6e6:
      iVar16 = iVar21 * 0x14;
      iVar5 = local_147c * 0x14;
      puVar3 = puVar20;
      for (local_1478 = 0; iVar21 != local_1478; local_1478 = local_1478 + 1) {
        uVar6 = *puVar3;
        uVar4 = puVar3[1];
        *(byte *)((int)local_1430 + iVar5) = *(byte *)((int)local_1430 + iVar5) & 0xfd;
        *(undefined4 *)((int)local_1430 + iVar5 + 4) = uVar6;
        *(undefined4 *)((int)local_1430 + iVar5 + 8) = uVar4;
        iVar11 = puVar3[2];
        iVar12 = iVar16 + iVar5;
        *(byte *)((int)local_1430 + iVar12) = *(byte *)((int)local_1430 + iVar12) & 0xfd;
        *(int *)((int)local_1430 + iVar12 + 4) = iVar11 + 1;
        *(undefined4 *)((int)local_1430 + iVar12 + 8) = uVar4;
        iVar12 = iVar12 + iVar16;
        iVar14 = puVar3[3];
        *(byte *)((int)local_1430 + iVar12) = *(byte *)((int)local_1430 + iVar12) & 0xfd;
        *(int *)((int)local_1430 + iVar12 + 4) = iVar11 + 1;
        *(int *)((int)local_1430 + iVar12 + 8) = iVar14 + 1;
        iVar12 = iVar12 + iVar16;
        *(byte *)((int)local_1430 + iVar12) = *(byte *)((int)local_1430 + iVar12) & 0xfd;
        *(undefined4 *)((int)local_1430 + iVar12 + 4) = uVar6;
        *(int *)((int)local_1430 + iVar12 + 8) = iVar14 + 1;
        uVar17 = 0;
        iVar11 = iVar5;
        do {
          uVar17 = uVar17 + 1;
          iVar12 = (int)local_1430 + iVar11;
          puVar13 = local_1430 + (iVar21 * (uVar17 & 3) + local_1478 + local_147c) * 5;
          *(undefined4 **)(iVar12 + 0x10) = puVar13;
          puVar13[3] = iVar12;
          *(byte *)((int)local_1430 + iVar11) =
               *(byte *)((int)local_1430 + iVar11) & 0xfe | *(int *)(iVar12 + 8) == puVar13[2];
          iVar11 = iVar11 + iVar16;
        } while (uVar17 != 4);
        iVar5 = iVar5 + 0x14;
        puVar3 = puVar3 + 4;
      }
      if ((local_146c != (undefined4 *)0x0) && (iVar7 == iVar2)) {
        iVar7 = 0;
        for (iVar2 = 0; (local_1460 != iVar7 && (iVar21 != iVar2));
            iVar2 = iVar2 + (uint)(iVar11 <= iVar16)) {
          puVar3 = local_146c + iVar7 * 5;
          puVar13 = puVar1 + (iVar2 + local_147c) * 5;
          iVar16 = FUN_41b9ce04(puVar3);
          iVar11 = FUN_41b9ce04(puVar13);
          iVar12 = puVar3[4];
          iVar5 = puVar3[1];
          if (*(int *)(iVar12 + 4) <= (int)puVar3[1]) {
            iVar5 = *(int *)(iVar12 + 4);
          }
          if (iVar5 < iVar11) {
            iVar14 = puVar13[4];
            iVar22 = puVar13[1];
            iVar5 = *(int *)(iVar14 + 4);
            if (iVar22 <= *(int *)(iVar14 + 4)) {
              iVar5 = iVar22;
            }
            if (iVar5 < iVar16) {
              if (iVar11 < iVar16) {
                puVar13[4] = iVar12;
                *(undefined4 **)(iVar12 + 0xc) = puVar13;
                puVar3[4] = iVar14;
                *(undefined4 **)(iVar14 + 0xc) = puVar3;
              }
              else {
                uVar6 = puVar13[2];
                uVar4 = puVar3[2];
                iVar5 = puVar13[3];
                puVar13[1] = puVar3[1];
                puVar13[2] = uVar4;
                puVar13[3] = puVar3[3];
                *(undefined4 **)(puVar3[3] + 0x10) = puVar13;
                puVar3[1] = iVar22;
                puVar3[2] = uVar6;
                puVar3[3] = iVar5;
                *(undefined4 **)(iVar5 + 0x10) = puVar3;
              }
            }
          }
          iVar7 = iVar7 + (uint)(iVar16 <= iVar11);
        }
      }
      local_147c = local_147c + iVar21 * 2;
      local_146c = local_1430 + local_147c * 5;
      local_147c = local_147c + iVar21 * 2;
      iVar7 = puVar20[3] + 1;
      puVar20 = local_1464;
      local_1460 = iVar21;
    }
    for (iVar2 = 0; puVar20 = local_1430, local_147c != iVar2; iVar2 = iVar2 + 1) {
      pbVar18 = (byte *)(local_1430 + iVar2 * 5);
      if (-1 < (int)((uint)*(byte *)(local_1430 + iVar2 * 5) << 0x1e)) {
        local_1448 = VectorSignedToFloat(*(undefined4 *)(pbVar18 + 4),(byte)(in_fpscr >> 0x16) & 3);
        local_1444 = VectorSignedToFloat(*(undefined4 *)(pbVar18 + 8),(byte)(in_fpscr >> 0x16) & 3);
        QPainterPath::moveTo((QPointF *)param_1);
        *(byte *)(puVar20 + iVar2 * 5) = *(byte *)(puVar20 + iVar2 * 5) | 2;
        pbVar8 = pbVar18;
        for (pbVar15 = *(byte **)(pbVar18 + 0x10); pbVar18 != pbVar15;
            pbVar15 = *(byte **)(pbVar15 + 0x10)) {
          if ((int)((uint)(*pbVar15 ^ *pbVar8) << 0x1f) < 0) {
            local_1448 = VectorSignedToFloat(*(undefined4 *)(pbVar15 + 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
            local_1444 = VectorSignedToFloat(*(undefined4 *)(pbVar15 + 8),
                                             (byte)(in_fpscr >> 0x16) & 3);
            QPainterPath::lineTo((QPainterPath *)param_1,(QPointF *)&local_1448);
          }
          *pbVar15 = *pbVar15 | 2;
          pbVar8 = pbVar15;
        }
      }
    }
    if (local_1430 + local_1434 * 5 + ((local_1434 * 0x14 >> 2) * 0xccccccd & 0x3fffffff) * -5 !=
        auStack_1428) {
      free(local_1430 + local_1434 * 5 + ((local_1434 * 0x14 >> 2) * 0xccccccd & 0x3fffffff) * -5);
    }
    FUN_41b7e038(&iStack_144c);
  }
  return param_1;
}
