// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075484、memcmp、av_log、SBORROW4，使用字符串 "Codec not found "，并访问全局量 DAT_000e469c，根据条件分支处理。
// 名称：FUN_00075944
// 地址：0x75944
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00075944(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar9;
  char *pcVar8;
  void *__s1;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  byte *pbVar17;
  int iVar18;
  undefined4 *local_44;
  int local_2c [2];

  piVar16 = *(int **)(param_1 + 0xc);
  if (param_2 != (int *)0x0) {
    *param_2 = -1;
  }
  local_2c[0] = piVar16[3];
  local_44 = (undefined4 *)&DAT_000e469c;
  do {
    while (iVar7 = local_2c[0], local_2c[0] < 0) {
      iVar7 = FUN_00075484(param_1,local_2c);
      if (iVar7 < 0) {
        return iVar7;
      }
    }
    iVar12 = *piVar16 + local_2c[0] * 400;
    if (*(int *)(iVar12 + 0x54) == 0) {
      if (-1 < *(int *)(iVar12 + 0x58)) {
        return 0;
      }
      __s1 = *(void **)(*piVar16 + local_2c[0] * 400);
      iVar2 = *(int *)(iVar12 + 8);
      puVar11 = &DAT_000e15fc;
      puVar15 = local_44;
      while( true ) {
        puVar15 = puVar15 + 1;
        if (((int)(uint)*(byte *)(puVar11 + 1) <= iVar2) &&
           (iVar3 = memcmp(__s1,(void *)*puVar11,(uint)*(byte *)(puVar11 + 1)), iVar3 == 0)) break;
        puVar11 = (undefined4 *)*puVar15;
        if (puVar11 == (undefined4 *)0x0) {
          av_log(param_1,0x18,"Codec not found\n");
          *(undefined4 *)(iVar12 + 0x58) = 0;
          return 0;
        }
      }
      *(undefined4 **)(iVar12 + 0x54) = puVar11;
    }
    iVar10 = *(int *)(iVar12 + 0x60);
    iVar18 = *(int *)(iVar12 + 0x10);
    iVar2 = iVar18;
    iVar3 = iVar10;
    pbVar17 = (byte *)(iVar10 + 100 + iVar12);
    while( true ) {
      if (*(int *)(iVar12 + 0x5c) <= iVar3) break;
      *(int *)(iVar12 + 0x60) = iVar3 + 1;
      bVar1 = *pbVar17;
      iVar2 = iVar2 + (uint)bVar1;
      *(int *)(iVar12 + 0x10) = iVar2;
      iVar3 = iVar3 + 1;
      pbVar17 = pbVar17 + 1;
      if (bVar1 != 0xff) {
        if (*(int *)(iVar12 + 0x24) == -1 && *(int *)(iVar12 + 0x20) == -1) {
          av_log(param_1,0x18,"Page at %lld is missing granule\n",iVar18,
                 *(undefined4 *)(iVar12 + 0x48),*(undefined4 *)(iVar12 + 0x4c));
          iVar7 = local_2c[0];
        }
        iVar2 = *(int *)(iVar12 + 0x58);
        piVar16[3] = iVar7;
        *(undefined4 *)(iVar12 + 0x164) = 0;
        if (iVar2 == 0) {
          *(undefined4 *)(iVar12 + 0x14) = 0;
          *(undefined4 *)(iVar12 + 0x18) = 0;
          if ((*(int *)(iVar12 + 0x54) != 0) &&
             (pcVar5 = *(code **)(*(int *)(iVar12 + 0x54) + 0x10), pcVar5 != (code *)0x0)) {
            (*pcVar5)(param_1,iVar7);
          }
          if (param_2 != (int *)0x0) {
            *param_2 = local_2c[0];
          }
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *(undefined4 *)(iVar12 + 0xc);
          }
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = *(undefined4 *)(iVar12 + 0x10);
          }
          if (param_5 != (undefined4 *)0x0) {
            uVar6 = *(undefined4 *)(iVar12 + 0x44);
            *param_5 = *(undefined4 *)(iVar12 + 0x40);
            param_5[1] = uVar6;
          }
          iVar7 = *(int *)(iVar12 + 0xc) + *(int *)(iVar12 + 0x10);
          iVar10 = *(int *)(iVar12 + 0x60);
          *(int *)(iVar12 + 0xc) = iVar7;
          *(undefined4 *)(iVar12 + 0x10) = 0;
          if (iVar7 == *(int *)(iVar12 + 8)) {
            *(undefined4 *)(iVar12 + 8) = 0;
            *(undefined4 *)(iVar12 + 0xc) = 0;
          }
          *(undefined4 *)(iVar12 + 0x40) = *(undefined4 *)(iVar12 + 0x48);
          *(undefined4 *)(iVar12 + 0x44) = *(undefined4 *)(iVar12 + 0x4c);
        }
        else {
          iVar7 = (**(code **)(*(int *)(iVar12 + 0x54) + 0xc))(param_1,iVar7);
          *(int *)(iVar12 + 0x58) = iVar7;
          if (iVar7 == 0) {
            puVar13 = (uint *)(param_1 + 0x500);
            *(int *)(iVar12 + 0x60) = iVar10;
            *(int *)(iVar12 + 0x10) = iVar18;
            uVar4 = *puVar13;
            iVar7 = *(int *)(param_1 + 0x504);
            piVar16[2] = 1;
            if (iVar7 == 0 && uVar4 == 0) {
              uVar6 = *(undefined4 *)(iVar12 + 0x44);
              *puVar13 = *(uint *)(iVar12 + 0x40);
              *(undefined4 *)(param_1 + 0x504) = uVar6;
            }
            if (0 < piVar16[1]) {
              iVar2 = *piVar16;
              iVar7 = piVar16[1] * 400 + iVar2;
              do {
                if (*(int *)(iVar2 + 0x164) != 0) {
                  uVar14 = *(uint *)(iVar2 + 0x40);
                  iVar18 = *(int *)(iVar2 + 0x44);
                  uVar4 = *puVar13;
                  iVar3 = *(int *)(param_1 + 0x504);
                  if ((int)((iVar18 - iVar3) - (uint)(uVar14 < uVar4)) < 0 !=
                      (SBORROW4(iVar18,iVar3) != SBORROW4(iVar18 - iVar3,(uint)(uVar14 < uVar4)))) {
                    iVar3 = iVar18;
                    uVar4 = uVar14;
                  }
                  *puVar13 = uVar4;
                  *(int *)(param_1 + 0x504) = iVar3;
                }
                iVar2 = iVar2 + 400;
              } while (iVar7 != iVar2);
            }
          }
          else {
            iVar7 = *(int *)(iVar12 + 0x10);
            iVar10 = *(int *)(iVar12 + 0x60);
            *(undefined4 *)(iVar12 + 0x10) = 0;
            *(int *)(iVar12 + 0x178) = *(int *)(iVar12 + 0x178) + 1;
            *(int *)(iVar12 + 0xc) = *(int *)(iVar12 + 0xc) + iVar7;
          }
        }
        iVar7 = *(int *)(iVar12 + 0x5c);
        *(undefined4 *)(iVar12 + 0x168) = 1;
        if (iVar10 < iVar7) {
          pcVar9 = (char *)(iVar10 + 100 + iVar12);
          do {
            pcVar8 = pcVar9 + 1;
            if (*pcVar9 != -1) {
              *(undefined4 *)(iVar12 + 0x168) = 0;
              return 0;
            }
            pcVar9 = pcVar8;
          } while ((char *)(iVar12 + 100 + iVar7) != pcVar8);
        }
        else if (iVar7 == iVar10) {
          piVar16[3] = -1;
          return 0;
        }
        return 0;
      }
    }
    if (*(int *)(iVar12 + 0x5c) == iVar3) {
      local_2c[0] = -1;
      piVar16[3] = -1;
      *(uint *)(iVar12 + 0x164) = (uint)(iVar2 != 0);
    }
    else {
      local_2c[0] = piVar16[3];
    }
  } while( true );
}
