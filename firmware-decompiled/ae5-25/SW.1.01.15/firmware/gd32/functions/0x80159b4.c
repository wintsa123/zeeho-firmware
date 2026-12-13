// 功能：功能未能确认；轮询诊断通道的运行状态并按各通道记录推进处理，遇到结束标志退出。涉及地址 0x20000874。
// 名称：FUN_080159b4
// 地址：0x80159b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080159b4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar5;
  char *pcVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined2 *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar8 = *(int *)(*(int *)(*(int *)(_DAT_20000874 + 8) + 0xc) + 0xc);
  cVar3 = *(char *)(iVar8 + 0x20);
  do {
    if (cVar3 != '\0') {
      return;
    }
    puVar7 = *(undefined2 **)(iVar8 + 0x1c);
    if (puVar7 != (undefined2 *)0x0) {
      if (*(char *)((int)puVar7 + 0x5f) != '\x01') {
        if (*(char *)(puVar7 + 0x2e) == '\x01') {
          if (puVar7[0x2d] != 0) {
            puVar7[0x2d] = puVar7[0x2d] + -1;
            goto LAB_08015a18;
          }
        }
        else {
LAB_08015a18:
          if (puVar7[0x2d] != 0) goto LAB_08015a20;
        }
        FUN_08015690(puVar7,1);
        param_2 = extraout_r1;
      }
LAB_08015a20:
      if (*(char *)(puVar7 + 0xe) == '\x03') {
        if (*(char *)(puVar7 + 0x1e) == '\0') {
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_30 = (undefined2 *)0x0;
          iVar5 = FUN_08015628(*puVar7,&local_40,&local_3c,&local_38,&local_34,&local_30);
          if (iVar5 == 0) {
            uVar2 = *(undefined2 *)(*(int *)(*(int *)(*(int *)(iVar8 + 0x18) + 4) + 0x10) + 4);
            *(undefined1 *)(puVar7 + 0xe) = 4;
            uVar9 = FUN_08018270(uVar2,puVar7 + 10);
            param_2 = (int)((ulonglong)uVar9 >> 0x20);
            if ((int)uVar9 != 0) {
              **(undefined1 **)(*(int *)(local_34 + 0xc) + 0xc) = 0;
              if (*(int *)(local_34 + 8) != 0) {
                **(undefined1 **)(*(int *)(local_34 + 8) + 0xc) = 0;
              }
              *(undefined1 *)(puVar7 + 0xe) = 0;
              *(undefined1 *)(puVar7 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(local_34 + 0xc) + 0xc) + 4) = 0xffff;
              if (*(char *)(puVar7 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                iVar5 = FUN_08015628(*puVar7,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                if (iVar5 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar7 + 0x31) = 0;
              uVar1 = *(ushort *)(*(int *)(local_34 + 0x14) + 8);
              param_2 = (uint)uVar1 * -0x33333333;
              local_30[0x2d] = uVar1 / 5;
              *(undefined1 *)(local_30 + 0x2e) = 1;
            }
          }
          else {
            puVar7 = local_30;
            if (*(char *)(local_30 + 0x31) != '\0') {
              puVar7 = *(undefined2 **)(**(int **)(local_3c + 4) + 0x1c);
            }
            *(undefined1 *)(puVar7 + 0xe) = 4;
            uVar9 = FUN_08018270(puVar7[0x30],puVar7 + 10);
            puVar7 = local_30;
            param_2 = (int)((ulonglong)uVar9 >> 0x20);
            if ((int)uVar9 != 0) {
              uVar1 = *(ushort *)(*(int *)(local_34 + 0x14) + 8);
              param_2 = (uint)uVar1 * -0x33333333;
              local_30[0x2d] = uVar1 / 5;
              *(undefined1 *)(local_30 + 0x2e) = 1;
              **(undefined1 **)(*(int *)(local_34 + 0xc) + 0xc) = 0;
              if (*(int *)(local_34 + 8) != 0) {
                **(undefined1 **)(*(int *)(local_34 + 8) + 0xc) = 0;
              }
              *(undefined1 *)(local_30 + 0xe) = 0;
              *(undefined1 *)(local_30 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(local_34 + 0xc) + 0xc) + 4) = 0xffff;
              if (*(char *)(local_30 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                uVar9 = FUN_08015628(*local_30,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                param_2 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar7 + 0x31) = 0;
            }
          }
        }
      }
      else if ((*(char *)(puVar7 + 0xe) == '\x05') &&
              ((*(int *)(puVar7 + 2) == 0 ||
               (iVar5 = *(int *)(puVar7 + 2) + -1, *(int *)(puVar7 + 2) = iVar5, iVar5 == 0)))) {
        uVar9 = FUN_08015814(puVar7,param_2);
        param_2 = (int)((ulonglong)uVar9 >> 0x20);
        iVar4 = (int)uVar9;
        iVar5 = (uint)*(ushort *)(iVar4 + 4) * -0x33333333;
        *(uint *)(puVar7 + 2) = *(ushort *)(iVar4 + 4) / 5;
        pcVar6 = *(char **)(*(int *)(_DAT_20000874 + 8) + 8);
        if (pcVar6 != (char *)0x0) {
          if (*pcVar6 == '\x01') {
            if (*(char *)((int)puVar7 + 0x5d) == '\0') {
              FUN_08016478(iVar4,param_2,iVar5);
              FUN_080156f0(iVar8,0x10);
              **(undefined1 **)(*(int *)(iVar8 + 0xc) + 0xc) = 0;
              if (*(int *)(iVar8 + 8) != 0) {
                **(undefined1 **)(*(int *)(iVar8 + 8) + 0xc) = 0;
              }
              *(undefined1 *)(puVar7 + 0xe) = 0;
              *(undefined1 *)(puVar7 + 4) = 0;
              *(undefined2 *)(*(int *)(*(int *)(iVar8 + 0xc) + 0xc) + 4) = 0xffff;
              param_2 = extraout_r1_01;
              if (*(char *)(puVar7 + 0x31) != '\0') {
                local_2c = 0;
                local_28 = 0;
                local_24 = 0;
                local_20 = 0;
                local_1c = 0;
                uVar9 = FUN_08015628(*puVar7,&local_2c,&local_28,&local_24,&local_20,&local_1c);
                param_2 = (int)((ulonglong)uVar9 >> 0x20);
                if ((int)uVar9 != 0) {
                  **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                  *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
                }
              }
              *(undefined1 *)(puVar7 + 0x31) = 0;
            }
            else {
              FUN_080156f0(iVar8,0x78);
              param_2 = extraout_r1_00;
              if (*(char *)((int)puVar7 + 0x5d) != '\0') {
                *(char *)((int)puVar7 + 0x5d) = *(char *)((int)puVar7 + 0x5d) + -1;
              }
            }
          }
          else {
            FUN_08016478(iVar4,param_2,iVar5);
            FUN_080156f0(iVar8,0x10);
            **(undefined1 **)(*(int *)(iVar8 + 0xc) + 0xc) = 0;
            if (*(int *)(iVar8 + 8) != 0) {
              **(undefined1 **)(*(int *)(iVar8 + 8) + 0xc) = 0;
            }
            *(undefined1 *)(puVar7 + 0xe) = 0;
            *(undefined1 *)(puVar7 + 4) = 0;
            *(undefined2 *)(*(int *)(*(int *)(iVar8 + 0xc) + 0xc) + 4) = 0xffff;
            param_2 = extraout_r1_02;
            if (*(char *)(puVar7 + 0x31) != '\0') {
              local_2c = 0;
              local_28 = 0;
              local_24 = 0;
              local_20 = 0;
              local_1c = 0;
              uVar9 = FUN_08015628(*puVar7,&local_2c,&local_28,&local_24,&local_20,&local_1c);
              param_2 = (int)((ulonglong)uVar9 >> 0x20);
              if ((int)uVar9 != 0) {
                **(undefined1 **)(*(int *)(**(int **)(local_28 + 4) + 0xc) + 0xc) = 0;
                *(undefined1 *)(*(int *)(**(int **)(local_28 + 4) + 0x1c) + 0x1c) = 0;
              }
            }
            *(undefined1 *)(puVar7 + 0x31) = 0;
          }
        }
      }
    }
    cVar3 = *(char *)(iVar8 + 0x44);
    iVar8 = iVar8 + 0x24;
  } while( true );
}
