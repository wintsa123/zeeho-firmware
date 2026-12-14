// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_41ca3e7c、FUN_41ca4300、FUN_41ca0544、sprintf、strlen，使用字符串 "{default arg#"，并访问全局量 LAB_41ca408a，根据条件分支处理。
// 名称：FUN_41ca4068
// 地址：0x41ca4068
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void FUN_41ca4068(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined1 uVar6;
  char cVar7;
  char *pcVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  char acStack_44 [32];

  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  do {
    if (*(int *)(param_1 + 0x118) != 0) {
      return;
    }
    if (param_3[2] == 0) {
      puVar4 = (uint *)param_3[1];
      uVar1 = *puVar4;
      if (param_4 == 0) {
        if (uVar1 != 0x4d) {
          if (uVar1 < 0x4e) {
            if (4 < uVar1 - 0x1c) goto LAB_41ca408a;
          }
          else if (1 < uVar1 - 0x4f) {
            uVar12 = *(undefined4 *)(param_1 + 0x110);
            param_3[2] = 1;
            *(undefined4 *)(param_1 + 0x110) = param_3[3];
            goto LAB_41ca40a4;
          }
        }
      }
      else {
LAB_41ca408a:
        uVar12 = *(undefined4 *)(param_1 + 0x110);
        param_3[2] = 1;
        *(undefined4 *)(param_1 + 0x110) = param_3[3];
        if (uVar1 == 0x29) {
          FUN_41ca3e7c(param_1,param_2,puVar4 + 3,*param_3);
          *(undefined4 *)(param_1 + 0x110) = uVar12;
          return;
        }
        if (uVar1 == 0x2a) {
          FUN_41ca4300(param_1,param_2,puVar4 + 2,*param_3);
          *(undefined4 *)(param_1 + 0x110) = uVar12;
          return;
        }
        if (uVar1 == 2) {
          uVar9 = *(undefined4 *)(param_1 + 0x114);
          uVar1 = puVar4[2];
          *(undefined4 *)(param_1 + 0x114) = 0;
          FUN_41ca0544(param_1,param_2,uVar1);
          *(undefined4 *)(param_1 + 0x114) = uVar9;
          if ((param_2 & 4) == 0) {
            uVar6 = 0x3a;
            puVar11 = &DAT_41d3b6e8;
            iVar3 = *(int *)(param_1 + 0x100);
            while( true ) {
              if (iVar3 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar3 = 0;
                iVar5 = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              }
              else {
                iVar5 = iVar3 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar5;
              *(undefined1 *)(param_1 + iVar3) = uVar6;
              *(undefined1 *)(param_1 + 0x104) = uVar6;
              if (puVar11 == &DAT_41d3b6e9) break;
              puVar11 = puVar11 + 1;
              uVar6 = *puVar11;
              iVar3 = iVar5;
            }
          }
          else {
            iVar3 = *(int *)(param_1 + 0x100);
            if (iVar3 == 0xff) {
              *(undefined1 *)(param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar3 = 0;
              iVar5 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            else {
              iVar5 = iVar3 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar5;
            *(undefined1 *)(param_1 + iVar3) = 0x2e;
            *(undefined1 *)(param_1 + 0x104) = 0x2e;
          }
          puVar4 = *(uint **)(param_3[1] + 0xc);
          uVar1 = *puVar4;
          if (uVar1 == 0x47) {
            cVar7 = '{';
            pcVar10 = "{default arg#";
            iVar3 = *(int *)(param_1 + 0x100);
            while( true ) {
              if (iVar3 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar3 = 0;
                iVar5 = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              }
              else {
                iVar5 = iVar3 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar5;
              *(char *)(param_1 + iVar3) = cVar7;
              *(char *)(param_1 + 0x104) = cVar7;
              if (pcVar10 == "#") break;
              pcVar10 = pcVar10 + 1;
              cVar7 = *pcVar10;
              iVar3 = iVar5;
            }
            sprintf(acStack_44,"%d",puVar4[3] + 1);
            sVar2 = strlen(acStack_44);
            iVar3 = *(int *)(param_1 + 0x100);
            if (sVar2 != 0) {
              iVar5 = iVar3;
              pcVar10 = acStack_44;
              do {
                pcVar8 = pcVar10 + 1;
                cVar7 = *pcVar10;
                if (iVar5 == 0xff) {
                  *(undefined1 *)(param_1 + 0xff) = 0;
                  (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                  iVar5 = 0;
                  iVar3 = 1;
                  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
                }
                else {
                  iVar3 = iVar5 + 1;
                }
                *(int *)(param_1 + 0x100) = iVar3;
                *(char *)(param_1 + iVar5) = cVar7;
                *(char *)(param_1 + 0x104) = cVar7;
                iVar5 = iVar3;
                pcVar10 = pcVar8;
              } while (acStack_44 + sVar2 != pcVar8);
            }
            uVar6 = 0x7d;
            puVar11 = &DAT_41d3b700;
            do {
              if (iVar3 == 0xff) {
                *(undefined1 *)(param_1 + 0xff) = 0;
                (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
                iVar3 = 0;
                iVar5 = 1;
                *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              }
              else {
                iVar5 = iVar3 + 1;
              }
              *(int *)(param_1 + 0x100) = iVar5;
              *(undefined1 *)(param_1 + iVar3) = uVar6;
              *(undefined1 *)(param_1 + 0x104) = uVar6;
              if (puVar11 == &UNK_41d3b702) goto LAB_41ca419c;
              puVar11 = puVar11 + 1;
              uVar6 = *puVar11;
              iVar3 = iVar5;
            } while( true );
          }
          do {
            if (uVar1 != 0x4d) {
              if (uVar1 < 0x4e) {
                if (4 < uVar1 - 0x1c) goto LAB_41ca4158;
              }
              else if (1 < uVar1 - 0x4f) {
LAB_41ca4158:
                FUN_41ca0544(param_1,param_2,puVar4);
                *(undefined4 *)(param_1 + 0x110) = uVar12;
                return;
              }
            }
LAB_41ca419c:
            puVar4 = (uint *)puVar4[2];
            uVar1 = *puVar4;
          } while( true );
        }
LAB_41ca40a4:
        FUN_41ca37f4(param_1,param_2);
        *(undefined4 *)(param_1 + 0x110) = uVar12;
      }
    }
    param_3 = (undefined4 *)*param_3;
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}
