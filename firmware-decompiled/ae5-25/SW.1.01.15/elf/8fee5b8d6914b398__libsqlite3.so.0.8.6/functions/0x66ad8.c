// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_00066748、FUN_0007d5b0，操作全局量 LAB_00066c18，根据条件分支处理，包含循环遍历。
// 名称：FUN_00066ad8
// 地址：0x66ad8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00066ad8(int *param_1,int param_2,int *param_3,int *param_4,undefined4 *param_5,
                 int *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_50;
  int local_4c;
  int local_2c [2];

  if (*param_6 == 0) {
    do {
      iVar1 = *param_3;
      if (iVar1 == 5) {
        iVar1 = param_3[5];
        local_50 = 0;
        local_4c = iVar1 + 0x48;
        do {
          if (*(int *)(iVar1 + 0x40) <= local_50) {
            return;
          }
          iVar13 = 0;
          iVar4 = 0;
          piVar10 = (int *)*param_4;
          piVar2 = *(int **)(local_4c + 0x14);
          iVar12 = *param_1;
          iVar3 = *(int *)(iVar1 + 0x44);
          *param_4 = (int)(piVar10 + 6);
          piVar10[5] = iVar3;
          iVar11 = *(int *)(iVar12 + 0xec);
          *piVar10 = iVar1;
          piVar10[1] = local_50;
          piVar10[2] = local_4c;
          piVar10[3] = param_2;
          iVar3 = piVar2[1];
          while (iVar4 < iVar3) {
            piVar5 = (int *)(*piVar2 + iVar4 * 4);
            while( true ) {
              iVar4 = iVar4 + 1;
              iVar9 = *piVar5;
              if ((*(int *)(iVar9 + 0x38) == 0) && (*(char *)(iVar9 + 5) == '\0')) break;
              piVar5 = piVar5 + 1;
              if (iVar3 <= iVar4) goto LAB_00066c18;
            }
            uVar7 = *(uint *)(iVar9 + 8);
            iVar8 = *(int *)(iVar9 + 0xc);
            iVar6 = *(int *)(iVar9 + 0x14);
            bVar14 = *(uint *)(iVar9 + 0x10) < uVar7;
            if ((int)((iVar6 - iVar8) - (uint)bVar14) < 0 ==
                (SBORROW4(iVar6,iVar8) != SBORROW4(iVar6 - iVar8,(uint)bVar14))) {
              do {
                iVar3 = FUN_00066748(iVar12,0,uVar7,iVar8,0,local_2c,0);
                if (iVar3 != 0) {
                  piVar10[4] = iVar13;
                  *param_6 = iVar3;
                  return;
                }
                if (iVar11 <= local_2c[0] + 0x22) {
                  iVar3 = FUN_0007d5b0(local_2c[0] + 0x22,iVar11);
                  iVar13 = iVar13 + iVar3;
                }
                iVar3 = *(int *)(iVar9 + 0x14);
                bVar14 = 0xfffffffe < uVar7;
                uVar7 = uVar7 + 1;
                iVar8 = iVar8 + (uint)bVar14;
                bVar14 = *(uint *)(iVar9 + 0x10) < uVar7;
              } while ((int)((iVar3 - iVar8) - (uint)bVar14) < 0 ==
                       (SBORROW4(iVar3,iVar8) != SBORROW4(iVar3 - iVar8,(uint)bVar14)));
              iVar3 = piVar2[1];
            }
          }
LAB_00066c18:
          piVar10[4] = iVar13;
          *param_6 = 0;
          local_50 = local_50 + 1;
          local_4c = local_4c + 0x18;
        } while( true );
      }
      if (iVar1 == 2) {
        return;
      }
      if (iVar1 == 4) {
        param_2 = param_3[3];
        piVar2 = (int *)*param_5;
        *piVar2 = param_2;
        *param_5 = piVar2 + 1;
      }
      FUN_00066ad8(param_1,param_2,param_3[3],param_4,param_5,param_6);
      if (*param_3 == 4) {
        param_2 = param_3[4];
        piVar2 = (int *)*param_5;
        *piVar2 = param_2;
        *param_5 = piVar2 + 1;
      }
      param_3 = (int *)param_3[4];
    } while (*param_6 == 0);
  }
  return;
}
