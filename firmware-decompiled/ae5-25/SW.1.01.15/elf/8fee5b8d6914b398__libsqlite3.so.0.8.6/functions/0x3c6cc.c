// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026fa0、FUN_0002c720、FUN_0001d7d8、FUN_0003c380、FUN_000228d0，使用字符串 "rowid"，并访问全局量 LAB_0003c74e，根据条件分支处理。
// 名称：FUN_0003c6cc
// 地址：0x3c6cc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003c6cc(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int *local_48;
  int *piStack_44;

  if (*(char *)((int)param_1 + 0x199) != '\0') {
    return;
  }
  if (((char)param_1[4] == '\0') && (iVar12 = *param_1, *(char *)(iVar12 + 0x45) == '\0')) {
    piVar11 = (int *)param_1[2];
    *(undefined1 *)(param_1 + 4) = 1;
    uVar8 = *(uint *)(iVar12 + 0x18);
    FUN_00026fa0(piVar11,*param_3);
    iVar6 = *param_3;
    if (0 < iVar6) {
      iVar10 = 0;
      do {
        while( true ) {
          iVar7 = param_3[1] + iVar10 * 0x14;
          pbVar2 = *(byte **)(param_3[1] + iVar10 * 0x14);
          if (pbVar2 != (byte *)0x0) break;
LAB_0003c74e:
          iVar10 = iVar10 + 1;
          if (iVar6 <= iVar10) goto LAB_0003c7a8;
        }
        if (*(int *)(iVar7 + 4) != 0) {
          if (*(char *)(*piVar11 + 0x45) == '\0') {
            FUN_0002c720(piVar11,iVar10,0,*(int *)(iVar7 + 4),0xffffffff);
            iVar6 = *param_3;
          }
          goto LAB_0003c74e;
        }
        if ((*pbVar2 & 0xfd) == 0x98) {
          iVar13 = (int)*(short *)(pbVar2 + 0x20);
          iVar9 = 0;
          if (0 < *param_2) {
            piVar4 = param_2;
            do {
              piVar1 = piVar4 + 0xd;
              piVar4 = piVar4 + 0x12;
              if (*piVar1 == *(int *)(pbVar2 + 0x1c)) break;
              iVar9 = iVar9 + 1;
            } while (iVar9 != *param_2);
          }
          puVar5 = (undefined4 *)param_2[iVar9 * 0x12 + 6];
          if (iVar13 < 0) {
            iVar13 = (int)*(short *)(puVar5 + 8);
            pcVar14 = "rowid";
            if (-1 < iVar13) goto LAB_0003c82e;
          }
          else {
LAB_0003c82e:
            pcVar14 = *(char **)(puVar5[1] + iVar13 * 0x10);
          }
          if ((uVar8 & 0x44) == 0) {
            uVar3 = FUN_0001d7d8(iVar12,*(undefined4 *)(iVar7 + 8));
            if (*(char *)(*piVar11 + 0x45) == '\0') goto LAB_0003c8b0;
LAB_0003c8e2:
            iVar6 = *param_3;
          }
          else if ((uVar8 & 4) == 0) {
            if (*(char *)(*piVar11 + 0x45) == '\0') {
              FUN_0002c720(piVar11,iVar10,0,pcVar14,0xffffffff);
              iVar6 = *param_3;
            }
          }
          else {
            uVar3 = FUN_0003c380(iVar12,"%s.%s",*puVar5,pcVar14);
            if (*(char *)(*piVar11 + 0x45) != '\0') goto LAB_0003c8e2;
LAB_0003c8b0:
            FUN_0002c720(piVar11,iVar10,0,uVar3,&LAB_00016d44_1);
            iVar6 = *param_3;
          }
          goto LAB_0003c74e;
        }
        if (*(int *)(iVar7 + 8) == 0) {
          uVar3 = FUN_0003c380(iVar12,"column%d",iVar10 + 1);
        }
        else {
          uVar3 = FUN_0001d7d8(iVar12);
        }
        iVar7 = iVar10 + 1;
        if (*(char *)(*piVar11 + 0x45) != '\0') {
          iVar6 = *param_3;
          goto LAB_0003c74e;
        }
        FUN_0002c720(piVar11,iVar10,0,uVar3,&LAB_00016d44_1);
        iVar6 = *param_3;
        iVar10 = iVar7;
      } while (iVar7 < iVar6);
LAB_0003c7a8:
      piVar11 = (int *)param_1[2];
      if (0 < iVar6) {
        iVar6 = 0;
        iVar12 = 0;
        local_48 = param_1;
        piStack_44 = param_2;
        do {
          puVar5 = (undefined4 *)(param_3[1] + iVar6);
          iVar6 = iVar6 + 0x14;
          uVar3 = FUN_000228d0(&local_48,*puVar5,0);
          iVar10 = iVar12 + 1;
          if (*(char *)(*piVar11 + 0x45) == '\0') {
            FUN_0002c720(piVar11,iVar12,1,uVar3,0xffffffff);
          }
          iVar12 = iVar10;
        } while (iVar10 < *param_3);
      }
    }
  }
  return;
}
