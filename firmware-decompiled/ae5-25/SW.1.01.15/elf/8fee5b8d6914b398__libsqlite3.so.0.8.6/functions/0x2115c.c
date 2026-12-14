// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204d8，操作全局量 LAB_000211b8、LAB_000211ba，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002115c
// 地址：0x2115c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002115c(int param_1,int *param_2,uint *param_3,int param_4)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  bool bVar14;
  uint local_2c [2];

  uVar7 = *param_3;
  uVar9 = param_3[1];
  uVar10 = param_3[2];
  uVar11 = param_3[3];
  piVar6 = (int *)*param_2;
  if (param_1 < 1) {
    uVar4 = 0;
    iVar12 = (int)*(short *)((int)param_3 + 0x16);
    uVar5 = 0;
  }
  else {
    iVar12 = (int)*(short *)((int)param_3 + 0x16);
    uVar5 = 0;
    do {
      uVar4 = uVar5;
      uVar5 = uVar4;
      if ((int)((uint)*(ushort *)((int)piVar6 + 10) << 0x1e) < 0) break;
      if (((param_3[3] & piVar6[0xb]) == 0 && (param_3[2] & piVar6[10]) == 0) ||
         ((piVar6[10] & ~(uVar7 | uVar10)) != 0 || (piVar6[0xb] & ~(uVar9 | uVar11)) != 0)) {
LAB_000211b8:
      }
      else {
        iVar8 = (ushort)param_3[10] - 1;
        if ((ushort)param_3[10] != 0) {
          puVar13 = (undefined4 *)(param_3[0xc] + iVar8 * 4);
          do {
            piVar2 = (int *)*puVar13;
            if ((piVar2 != (int *)0x0) &&
               ((piVar2 == piVar6 ||
                ((-1 < piVar2[4] && (piVar6 == (int *)(piVar2[4] * 0x30 + *param_2)))))))
            goto LAB_000211b8;
            bVar14 = iVar8 != 0;
            iVar8 = iVar8 + -1;
            puVar13 = puVar13 + -1;
          } while (bVar14);
        }
        if (0 < (short)piVar6[2]) {
          sVar1 = (short)iVar12 + -1;
          iVar12 = (int)sVar1;
          *(short *)((int)param_3 + 0x16) = sVar1;
          if ((*(ushort *)(piVar6 + 3) & 0x82) != 0) {
            iVar12 = FUN_000204d8(*(undefined4 *)(*piVar6 + 0x10),local_2c);
            uVar3 = 0x14;
            if (iVar12 != 0) {
              if (local_2c[0] + 1 < 3) {
                uVar3 = 10;
              }
              else {
                uVar3 = 0x14;
              }
            }
            iVar12 = (int)*(short *)((int)param_3 + 0x16);
            local_2c[0] = uVar3;
            if (uVar4 < uVar3) {
              uVar4 = uVar3;
              uVar5 = (int)(short)uVar3;
              goto LAB_000211ba;
            }
          }
          goto LAB_000211b8;
        }
        sVar1 = (short)iVar12 + (short)piVar6[2];
        iVar12 = (int)sVar1;
        *(short *)((int)param_3 + 0x16) = sVar1;
      }
LAB_000211ba:
      param_1 = param_1 + -1;
      piVar6 = piVar6 + 0xc;
    } while (param_1 != 0);
  }
  if ((int)(param_4 - uVar4) < iVar12) {
    *(short *)((int)param_3 + 0x16) = (short)param_4 - (short)uVar5;
  }
  return;
}
