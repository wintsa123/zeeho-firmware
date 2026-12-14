// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035eb4、strcmp，使用字符串 ".notdef"，并访问全局量 LAB_00035f1e，根据条件分支处理。
// 名称：FUN_00035ed8
// 地址：0x35ed8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00035ed8(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  char *__s2;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  uint local_38;

  puVar8 = *(undefined4 **)(param_1 + 0x1e8);
  pbVar6 = (byte *)param_2[2];
  iVar7 = param_2[4];
  (*(code *)param_2[7])(param_2);
  if ((byte *)*param_2 < pbVar6) {
    uVar5 = (uint)*(byte *)*param_2;
    if (uVar5 - 0x30 < 10) {
      iVar2 = (*(code *)param_2[9])(param_2);
      param_2[0x24] = iVar2;
      if (param_2[3] != 0) {
        return;
      }
      if ((byte *)*param_2 < pbVar6) {
LAB_00035f1e:
        piVar9 = param_2 + 0x32;
        iVar2 = (**(code **)*puVar8)(piVar9,iVar2,iVar7);
        if (iVar2 != 0) goto LAB_000360bc;
        piVar10 = param_2 + 0x25;
        iVar2 = (**(code **)*puVar8)(piVar10,param_2[0x24],iVar7);
        if (iVar2 != 0) goto LAB_000360bc;
        piVar11 = param_2 + 0x3f;
        iVar2 = (**(code **)*puVar8)(piVar11,4,iVar7);
        if (iVar2 != 0) goto LAB_000360bc;
        bVar1 = false;
        uVar5 = 0;
        local_38 = uVar5;
        do {
          do {
            (*(code *)param_2[7])(param_2);
            pbVar12 = (byte *)*param_2;
            if (pbVar6 <= pbVar12) goto LAB_00035fc8;
            if (*pbVar12 == 0x65) {
              if ((((pbVar12 + 3 < pbVar6) && (pbVar12[1] == 0x6e)) && (pbVar12[2] == 100)) &&
                 (iVar7 = FUN_00035eb4(pbVar12[3]), iVar7 != 0)) goto LAB_00035fc8;
            }
            else if (*pbVar12 == 0x3e) goto LAB_00035fc8;
            (*(code *)param_2[8])(param_2);
            if (param_2[3] != 0) {
              return;
            }
          } while (*pbVar12 != 0x2f);
          pbVar4 = pbVar12 + 1;
          if (pbVar6 <= pbVar4) goto LAB_000360ba;
          iVar7 = *param_2;
          iVar2 = (*(code *)param_2[0x30])(piVar10,uVar5,pbVar4,(iVar7 - (int)pbVar4) + 1);
          if (iVar2 != 0) goto LAB_000360bc;
          iVar3 = uVar5 * 4;
          *(undefined1 *)(*(int *)(param_2[0x2b] + uVar5 * 4) + (iVar7 - (int)pbVar4)) = 0;
          if (pbVar12[1] == 0x2e) {
            iVar7 = strcmp(".notdef",*(char **)(param_2[0x2b] + uVar5 * 4));
            if (iVar7 == 0) {
              bVar1 = true;
              local_38 = uVar5;
            }
          }
          (*(code *)param_2[7])(param_2);
          iVar7 = *param_2;
          (*(code *)param_2[9])(param_2);
          pbVar12 = (byte *)*param_2;
          if (pbVar6 <= pbVar12) goto LAB_000360ba;
          iVar2 = (*(code *)param_2[0x3d])(piVar9,uVar5,iVar7,pbVar12 + (1 - iVar7));
          if (iVar2 != 0) goto LAB_000360bc;
          uVar5 = uVar5 + 1;
          pbVar12[*(int *)(param_2[0x38] + iVar3) - iVar7] = 0;
        } while (uVar5 < (uint)param_2[0x24]);
LAB_00035fc8:
        param_2[0x24] = uVar5;
        if (bVar1) {
          __s2 = *(char **)param_2[0x2b];
          iVar7 = strcmp(".notdef",__s2);
          if (iVar7 == 0) {
            return;
          }
          iVar2 = (*(code *)param_2[0x4a])(piVar11,0,__s2,*(undefined4 *)param_2[0x2c]);
          if (((((iVar2 == 0) &&
                (iVar2 = (*(code *)param_2[0x4a])
                                   (piVar11,1,*(undefined4 *)param_2[0x38],
                                    *(undefined4 *)param_2[0x39]), iVar2 == 0)) &&
               ((iVar2 = (*(code *)param_2[0x4a])
                                   (piVar11,2,*(undefined4 *)(param_2[0x2b] + local_38 * 4),
                                    *(undefined4 *)(param_2[0x2c] + local_38 * 4)), iVar2 == 0 &&
                ((iVar2 = (*(code *)param_2[0x4a])
                                    (piVar11,3,*(undefined4 *)(param_2[0x38] + local_38 * 4),
                                     *(undefined4 *)(param_2[0x39] + local_38 * 4)), iVar2 == 0 &&
                 (iVar2 = (*(code *)param_2[0x30])
                                    (piVar10,local_38,*(undefined4 *)param_2[0x45],
                                     *(undefined4 *)param_2[0x46]), iVar2 == 0)))))) &&
              (iVar2 = (*(code *)param_2[0x3d])
                                 (piVar9,local_38,*(undefined4 *)(param_2[0x45] + 4),
                                  *(undefined4 *)(param_2[0x46] + 4)), iVar2 == 0)) &&
             ((iVar2 = (*(code *)param_2[0x30])
                                 (piVar10,0,*(undefined4 *)(param_2[0x45] + 8),
                                  *(undefined4 *)(param_2[0x46] + 8)), iVar2 == 0 &&
              (iVar2 = (*(code *)param_2[0x3d])
                                 (piVar9,0,*(undefined4 *)(param_2[0x45] + 0xc),
                                  *(undefined4 *)(param_2[0x46] + 0xc)), iVar2 == 0)))) {
            return;
          }
          goto LAB_000360bc;
        }
      }
    }
    else if (uVar5 == 0x3c) {
      (*(code *)param_2[8])(param_2);
      if (param_2[3] != 0) {
        return;
      }
      (*(code *)param_2[7])(param_2);
      pbVar12 = (byte *)*param_2;
      if (pbVar12 < pbVar6) {
        iVar2 = 0;
        pbVar4 = pbVar12;
        do {
          if (*pbVar4 == 0x2f) {
            iVar2 = iVar2 + 1;
          }
          else if (*pbVar4 == 0x3e) {
            param_2[0x24] = iVar2;
            *param_2 = (int)pbVar12;
            goto LAB_00035f1e;
          }
          (*(code *)param_2[8])(param_2);
          if (param_2[3] != 0) {
            return;
          }
          (*(code *)param_2[7])(param_2);
          pbVar4 = (byte *)*param_2;
        } while (pbVar4 < pbVar6);
      }
    }
  }
LAB_000360ba:
  iVar2 = 3;
LAB_000360bc:
  param_2[3] = iVar2;
  return;
}
