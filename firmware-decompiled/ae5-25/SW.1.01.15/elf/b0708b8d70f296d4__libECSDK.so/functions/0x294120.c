// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0028e468、FUN_00293f54、FUN_00294388、FUN_00290d48、sprintf，使用字符串 "%d"，并访问全局量 DAT_002cd264，根据条件分支处理。
// 名称：FUN_00294120
// 地址：0x294120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00294120(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  char acStack_44 [32];

  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x118) == 0) {
    do {
      if (param_3[2] == 0) {
        piVar9 = (int *)param_3[1];
        iVar12 = *piVar9;
        if ((param_4 != 0) || (iVar3 = FUN_0028e468(iVar12), iVar3 == 0)) {
          param_3[2] = 1;
          uVar11 = *(undefined4 *)(param_1 + 0x110);
          *(undefined4 *)(param_1 + 0x110) = param_3[3];
          if (iVar12 == 0x29) {
            FUN_00293f54(param_1,param_2,piVar9 + 3,*param_3);
            *(undefined4 *)(param_1 + 0x110) = uVar11;
            return;
          }
          if (iVar12 == 0x2a) {
            FUN_00294388(param_1,param_2,piVar9 + 2,*param_3);
            *(undefined4 *)(param_1 + 0x110) = uVar11;
            return;
          }
          if (iVar12 == 2) {
            uVar8 = *(undefined4 *)(param_1 + 0x114);
            iVar12 = piVar9[2];
            *(undefined4 *)(param_1 + 0x114) = 0;
            FUN_00290d48(param_1,param_2,iVar12);
            *(undefined4 *)(param_1 + 0x114) = uVar8;
            if ((param_2 & 4) == 0) {
              iVar12 = 2;
              iVar3 = *(int *)(param_1 + 0x100);
              puVar10 = &DAT_002cd264;
              do {
                uVar2 = *puVar10;
                if (iVar3 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar5 = 1;
                  iVar3 = 0;
                  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
                }
                else {
                  iVar5 = iVar3 + 1;
                }
                bVar13 = iVar12 != 1;
                *(int *)(param_1 + 0x100) = iVar5;
                iVar12 = 1;
                *(undefined1 *)(param_1 + iVar3) = uVar2;
                *(undefined1 *)(param_1 + 0x104) = uVar2;
                iVar3 = iVar5;
                puVar10 = puVar10 + 1;
              } while (bVar13);
            }
            else {
              iVar12 = *(int *)(param_1 + 0x100);
              if (iVar12 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar3 = 1;
                iVar12 = 0;
                *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
              }
              else {
                iVar3 = iVar12 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar3;
              *(undefined1 *)(param_1 + iVar12) = 0x2e;
              *(undefined1 *)(param_1 + 0x104) = 0x2e;
            }
            piVar9 = *(int **)(param_3[1] + 0xc);
            iVar12 = *piVar9;
            if (iVar12 != 0x46) goto LAB_00294220;
            pcVar6 = "";
            iVar12 = *(int *)(param_1 + 0x100);
            do {
              pcVar6 = pcVar6 + 1;
              cVar1 = *pcVar6;
              if (iVar12 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar3 = 1;
                iVar12 = 0;
                *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
              }
              else {
                iVar3 = iVar12 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar3;
              *(char *)(param_1 + iVar12) = cVar1;
              *(char *)(param_1 + 0x104) = cVar1;
              iVar12 = iVar3;
            } while (pcVar6 != "#");
            sprintf(acStack_44,"%d",piVar9[3] + 1);
            sVar4 = strlen(acStack_44);
            iVar12 = *(int *)(param_1 + 0x100);
            if (sVar4 != 0) {
              iVar3 = iVar12;
              pcVar6 = acStack_44;
              do {
                pcVar7 = pcVar6 + 1;
                cVar1 = *pcVar6;
                if (iVar3 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar12 = 1;
                  iVar3 = 0;
                  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
                }
                else {
                  iVar12 = iVar3 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar12;
                *(char *)(param_1 + iVar3) = cVar1;
                *(char *)(param_1 + 0x104) = cVar1;
                iVar3 = iVar12;
                pcVar6 = pcVar7;
              } while (pcVar7 != acStack_44 + sVar4);
            }
            iVar3 = 3;
            puVar10 = &DAT_002ede60;
            do {
              uVar2 = *puVar10;
              if (iVar12 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar5 = 1;
                iVar12 = 0;
                *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x124) + 1;
              }
              else {
                iVar5 = iVar12 + 1;
              }
              iVar3 = iVar3 + -1;
              *(int *)(param_1 + 0x100) = iVar5;
              *(undefined1 *)(param_1 + iVar12) = uVar2;
              *(undefined1 *)(param_1 + 0x104) = uVar2;
              iVar12 = iVar5;
              puVar10 = puVar10 + 1;
            } while (iVar3 != 0);
            do {
              piVar9 = (int *)piVar9[2];
              iVar12 = *piVar9;
LAB_00294220:
              iVar12 = FUN_0028e468(iVar12);
            } while (iVar12 != 0);
            FUN_00290d48(param_1,param_2,piVar9);
            *(undefined4 *)(param_1 + 0x110) = uVar11;
            return;
          }
          FUN_0029394c(param_1,param_2,piVar9);
          *(undefined4 *)(param_1 + 0x110) = uVar11;
        }
      }
      param_3 = (undefined4 *)*param_3;
    } while ((param_3 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x118) == 0));
  }
  return;
}
