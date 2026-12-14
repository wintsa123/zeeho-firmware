// 功能：实现 avpriv_solve_lls：处理相关业务逻辑；调用 SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_solve_lls
// 地址：0x22654
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void avpriv_solve_lls(double *param_1,int param_2)

{
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  double *pdVar11;
  int iVar12;
  double *pdVar13;
  int iVar14;
  bool bVar15;
  double in_d0;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;

  iVar14 = *(int *)(param_1 + 0x930);
  if (0 < iVar14) {
    pdVar13 = param_1 + 0x24;
    iVar10 = -1;
    iVar12 = 0;
    pdVar11 = pdVar13;
    pdVar3 = param_1;
    do {
      iVar1 = iVar12;
      pdVar2 = pdVar11;
      pdVar7 = pdVar3 + 0x25;
      do {
        dVar16 = *pdVar7;
        pdVar7 = pdVar7 + 1;
        if (iVar10 != -1) {
          pdVar4 = pdVar2;
          pdVar5 = pdVar11;
          iVar6 = iVar10;
          do {
            pdVar5 = pdVar5 + -1;
            iVar6 = iVar6 + -1;
            pdVar4 = pdVar4 + -1;
            dVar16 = dVar16 - *pdVar5 * *pdVar4;
          } while (iVar6 != -1);
        }
        if (iVar12 == iVar1) {
          if (in_d0 <= dVar16) {
            dVar16 = SQRT(dVar16);
          }
          else {
            dVar16 = 1.0;
          }
          pdVar3[0x24] = dVar16;
        }
        else {
          *pdVar2 = dVar16 / pdVar3[0x24];
        }
        iVar1 = iVar1 + 1;
        pdVar2 = pdVar2 + 0x24;
      } while (iVar1 < iVar14);
      iVar12 = iVar12 + 1;
      pdVar11 = pdVar11 + 0x25;
      iVar10 = iVar10 + 1;
      pdVar3 = pdVar3 + 0x25;
    } while (iVar14 != iVar12);
    pdVar2 = param_1 + 0x510;
    iVar10 = -1;
    pdVar11 = pdVar13;
    pdVar3 = param_1;
    do {
      pdVar3 = pdVar3 + 1;
      bVar15 = iVar10 != -1;
      dVar16 = *pdVar3;
      iVar10 = iVar10 + 1;
      if (bVar15) {
        pdVar5 = pdVar2;
        pdVar7 = pdVar13;
        do {
          pdVar7 = pdVar7 + -1;
          pdVar5 = pdVar5 + -1;
          dVar16 = dVar16 - *pdVar7 * *pdVar5;
        } while (pdVar7 != pdVar11);
      }
      pdVar7 = pdVar11 + iVar10;
      pdVar13 = pdVar13 + 0x25;
      pdVar11 = pdVar11 + 0x24;
      *pdVar2 = dVar16 / *pdVar7;
      pdVar2 = pdVar2 + 1;
    } while (iVar10 != iVar14 + -1);
  }
  iVar10 = iVar14 + -1;
  if (param_2 <= iVar10) {
    dVar16 = *param_1;
    pdVar13 = param_1 + iVar14 + 0x90f;
    pdVar11 = param_1 + iVar14 * 0x20 + 0x4f0;
    pdVar3 = param_1 + iVar10 * 0x21 + 0x511;
    do {
      pdVar5 = param_1 + iVar10 * 0x25;
      pdVar2 = pdVar13 + -0x3ff;
      iVar14 = iVar10 + 1;
      pdVar7 = pdVar3;
      do {
        pdVar2 = pdVar2 + -1;
        dVar17 = *pdVar2;
        if (iVar14 <= iVar10) {
          pdVar4 = pdVar7;
          pdVar8 = pdVar5;
          do {
            dVar19 = *pdVar4;
            pdVar4 = pdVar4 + 1;
            dVar17 = dVar17 - dVar19 * pdVar8[0x48];
            pdVar8 = pdVar8 + 0x24;
          } while (pdVar4 != pdVar3);
        }
        pdVar4 = pdVar5 + 0x24;
        iVar14 = iVar14 + -1;
        pdVar5 = pdVar5 + -0x25;
        pdVar7 = pdVar7 + -1;
        *pdVar7 = dVar17 / *pdVar4;
      } while (param_1 + 0x510 != pdVar2);
      iVar14 = 1;
      *pdVar13 = dVar16;
      dVar17 = dVar16 + *pdVar11 * (*pdVar11 * param_1[0x25] - (param_1[1] + param_1[1]));
      *pdVar13 = dVar17;
      pdVar5 = param_1 + 2;
      pdVar2 = param_1;
      pdVar7 = pdVar11;
      if (0 < iVar10) {
        do {
          pdVar7 = pdVar7 + 1;
          dVar19 = *pdVar7 * pdVar2[0x4a] - (*pdVar5 + *pdVar5);
          pdVar4 = pdVar11;
          pdVar8 = pdVar5 + -1;
          do {
            dVar18 = *pdVar4;
            pdVar4 = pdVar4 + 1;
            pdVar9 = pdVar8 + 0x24;
            dVar19 = dVar19 + (dVar18 + dVar18) * pdVar8[0x25];
            pdVar8 = pdVar9;
          } while (pdVar2 + 0x25 != pdVar9);
          iVar14 = iVar14 + 1;
          dVar17 = dVar17 + *pdVar7 * dVar19;
          *pdVar13 = dVar17;
          pdVar5 = pdVar5 + 1;
          pdVar2 = pdVar2 + 0x25;
        } while (iVar14 <= iVar10);
      }
      iVar10 = iVar10 + -1;
      pdVar13 = pdVar13 + -1;
      pdVar11 = pdVar11 + -0x20;
      pdVar3 = pdVar3 + -0x21;
    } while (param_2 + -1 != iVar10);
  }
  return;
}
