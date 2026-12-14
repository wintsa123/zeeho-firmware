// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::category、FUN_41b1dff2、FUN_41b1dfd8、operator_new、QTextBoundaryFinder::QTextBoundaryFinder，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b1a6fa
// 地址：0x41b1a6fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1a6fa(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  QTextBoundaryFinder *pQVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  bool bVar19;
  int local_44;
  ushort local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if (param_4 == 3) {
    if (param_3 != 0) {
      iVar16 = *(int *)*param_1 + *(int *)(*(int *)*param_1 + 0xc);
      iVar14 = QChar::category((uint)*(ushort *)(iVar16 + param_2 * 2));
      param_3 = param_2 + param_3;
      bVar19 = iVar14 == 0xf;
      iVar14 = param_2;
      while( true ) {
        iVar14 = iVar14 + 1;
        if (param_3 <= iVar14) break;
        iVar6 = QChar::category((uint)*(ushort *)(iVar16 + iVar14 * 2));
        iVar7 = param_1[1];
        uVar3 = *(ushort *)(iVar7 + iVar14 * 2);
        uVar4 = *(ushort *)(iVar7 + param_2 * 2);
        uVar5 = uVar3 ^ uVar4;
        if (((((uVar5 & 0x1f80) != 0) ||
             (!((uVar5 & 0x7f) == 0 && ((uVar4 ^ uVar3) >> 8 & 0xffe0) == 0))) ||
            (0xbf < *(byte *)(iVar7 + iVar14 * 2 + 1))) ||
           (((iVar6 == 0xf) != bVar19 || (0xfff < iVar14 - param_2)))) {
          local_40 = *(undefined2 *)(iVar7 + param_2 * 2);
          local_3c = 0xffffffc0;
          uStack_38 = 0xffffffc0;
          local_3e = 0;
          local_34 = 0xffffffc0;
          uStack_30 = 0xffffffc0;
          local_2c = 0;
          local_44 = param_2;
          FUN_41b1dff2(param_1[2],&local_44);
          if (bVar19 != false) {
            iVar7 = FUN_41b1dfd8(param_1[2]);
            *(byte *)(iVar7 + 5) = *(byte *)(iVar7 + 5) & 0x1f | 0x60;
          }
          param_2 = iVar14;
          bVar19 = iVar6 == 0xf;
        }
      }
      local_40 = *(undefined2 *)(param_1[1] + param_2 * 2);
      local_3e = 0;
      local_2c = 0;
      local_3c = 0xffffffc0;
      uStack_38 = 0xffffffc0;
      local_34 = 0xffffffc0;
      uStack_30 = 0xffffffc0;
      local_44 = param_2;
      FUN_41b1dff2(param_1[2],&local_44);
      if (bVar19 != false) {
        iVar14 = FUN_41b1dfd8(param_1[2]);
        *(byte *)(iVar14 + 5) = *(byte *)(iVar14 + 5) & 0x1f | 0x60;
      }
    }
  }
  else if (param_4 == 4) {
    if (param_3 != 0) {
      if (param_1[3] == 0) {
        iVar16 = *(int *)*param_1;
        iVar14 = *(int *)(iVar16 + 0xc);
        uVar18 = *(undefined4 *)(iVar16 + 4);
        pQVar8 = operator_new(0x1c);
        QTextBoundaryFinder::QTextBoundaryFinder(pQVar8,1,iVar16 + iVar14,uVar18,0,0);
        param_1[3] = pQVar8;
      }
      QTextBoundaryFinder::setPosition(param_1[3]);
      uVar17 = (uint)*(ushort *)(param_1[1] + param_2 * 2);
      bVar2 = *(byte *)(param_1[1] + param_2 * 2 + 1);
      uVar9 = QTextBoundaryFinder::boundaryReasons();
      uVar15 = (uint)(bVar2 >> 5);
      if ((uVar9 & 0x20) != 0) {
        uVar15 = 2;
      }
      QTextBoundaryFinder::toNextBoundary();
      param_3 = param_2 + param_3;
      iVar14 = param_2;
      while (param_2 = param_2 + 1, param_2 < param_3) {
        iVar16 = QTextBoundaryFinder::position();
        if (param_2 == iVar16) {
          uVar9 = QTextBoundaryFinder::boundaryReasons();
          uVar9 = (uVar9 & 0x3f) >> 5;
          QTextBoundaryFinder::toNextBoundary();
        }
        else {
          uVar9 = 0;
        }
        uVar1 = uVar17 & 0xffff1fff;
        uVar17 = uVar1 | uVar15 << 0xd;
        uVar10 = (uint)*(ushort *)(param_1[1] + param_2 * 2);
        if (((((uVar10 ^ uVar17) & 0x7f) != 0) ||
            (uVar10 = uVar10 ^ (uVar1 | uVar15 << 0xd), (uVar10 & 0x1f80) != 0)) ||
           (((uVar10 >> 8 & 0xe0) != 0 ||
            (((0xbf < *(byte *)(param_1[1] + param_2 * 2 + 1) || (uVar9 != 0)) ||
             (0xfff < param_2 - iVar14)))))) {
          local_40 = (ushort)uVar17;
          local_3e = 0;
          local_3c = 0xffffffc0;
          uStack_38 = 0xffffffc0;
          local_34 = 0xffffffc0;
          uStack_30 = 0xffffffc0;
          local_2c = 0;
          local_44 = iVar14;
          FUN_41b1dff2(param_1[2],&local_44);
          uVar17 = (uint)*(ushort *)(param_1[1] + param_2 * 2);
          iVar14 = param_2;
          if (uVar9 == 0) {
            uVar15 = (uint)(*(byte *)(param_1[1] + param_2 * 2 + 1) >> 5);
          }
          else {
            uVar15 = 2;
          }
        }
      }
      local_40 = (ushort)uVar17 & 0x1fff | (ushort)(uVar15 << 0xd);
      local_3e = 0;
      local_3c = 0xffffffc0;
      uStack_38 = 0xffffffc0;
      local_34 = 0xffffffc0;
      uStack_30 = 0xffffffc0;
      local_2c = 0;
      local_44 = iVar14;
      FUN_41b1dff2(param_1[2],&local_44);
    }
  }
  else if (param_4 == 0) {
    if (param_3 != 0) {
      FUN_41b1a63a();
    }
  }
  else {
    if (param_4 == 2) {
      cVar13 = '\x01';
    }
    else {
      cVar13 = '\x02';
    }
    if (param_3 != 0) {
      FUN_41b1a63a();
    }
    piVar12 = (int *)param_1[2];
    if (*(int *)(*piVar12 + 4) != 0) {
      FUN_41b1df90(piVar12);
      iVar14 = *piVar12;
      piVar12 = (int *)(iVar14 + *(int *)(iVar14 + 4) * 0x1c + *(int *)(iVar14 + 0xc));
      do {
        piVar11 = piVar12 + -7;
        if (*(byte *)((int)piVar12 + -0x17) < 0x80) {
          *(byte *)((int)piVar12 + -0x17) = *(byte *)((int)piVar12 + -0x17) & 0x1f | cVar13 << 5;
        }
        piVar12 = piVar11;
      } while (param_2 < *piVar11);
    }
  }
  return;
}
