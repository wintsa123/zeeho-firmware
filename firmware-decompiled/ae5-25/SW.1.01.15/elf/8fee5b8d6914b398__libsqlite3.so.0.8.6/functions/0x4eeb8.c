// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000207f8、FUN_0004ed8c、FUN_0002ceb4、FUN_0002d750、FUN_000396cc，操作全局量 LAB_0004f158、LAB_0004f094，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004eeb8
// 地址：0x4eeb8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004eeb8(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int local_44;
  uint local_40;
  int local_3c;
  undefined1 local_38;
  int local_30;

  piVar12 = (int *)param_1[2];
  *param_2 = 1;
  if (0 < *(int *)(param_2 + 0x2c)) {
    local_30 = 0;
    local_3c = 0;
    piVar6 = *(int **)(param_2 + 0x28);
    do {
      piVar10 = *(int **)(*piVar6 + 0x14);
      if (piVar10 == (int *)0x0) {
        uVar4 = 0;
        local_44 = 0;
        local_38 = 0;
      }
      else {
        local_44 = *piVar10;
        local_38 = (undefined1)local_44;
        uVar4 = FUN_000207f8(param_1,local_44);
        FUN_0004ed8c(param_1,*piVar10,piVar10 + 1,uVar4,0,1);
      }
      if (piVar6[3] < 0) {
        local_40 = 0;
      }
      else {
        local_40 = FUN_0002ceb4(piVar12[3]);
        FUN_0002d750(param_1,piVar6[3],local_40,1,uVar4);
      }
      iVar11 = piVar6[1];
      if ((int)((uint)*(ushort *)(iVar11 + 2) << 0x1a) < 0) {
        if (local_44 < 1) {
LAB_0004f158:
          iVar7 = *(int *)(*param_1 + 8);
        }
        else {
          iVar11 = 0;
          puVar3 = (undefined4 *)piVar10[1];
          do {
            iVar7 = FUN_000396cc(param_1,*puVar3);
            iVar11 = iVar11 + 1;
            puVar3 = puVar3 + 5;
          } while (iVar7 == 0 && iVar11 < local_44);
          if (iVar7 == 0) goto LAB_0004f158;
        }
        if ((local_30 == 0) && (local_30 = *(int *)(param_2 + 0x24), local_30 != 0)) {
          local_30 = param_1[0xb] + 1;
          param_1[0xb] = local_30;
        }
        uVar5 = FUN_0002cf84(piVar12,0x58,local_30,0,0);
        FUN_000274a4(piVar12,uVar5,iVar7,0xfffffffc);
        iVar11 = piVar6[1];
      }
      uVar5 = FUN_0002cf84(piVar12,0x93,0,uVar4,piVar6[2]);
      FUN_000274a4(piVar12,uVar5,iVar11,0xfffffffb);
      if (0 < piVar12[0x22]) {
        *(undefined1 *)(piVar12[0x22] * 0x14 + piVar12[0x16] + -0x11) = local_38;
      }
      FUN_000187f8(param_1,uVar4,local_44);
      FUN_00020834(param_1,uVar4,local_44);
      if (local_40 != 0) {
        if (*(int *)(piVar12[3] + 0x4c) != 0) {
          *(int *)(*(int *)(piVar12[3] + 0x4c) + ~local_40 * 4) = piVar12[0x22];
        }
        bVar1 = *(byte *)((int)param_1 + 0x19);
        piVar10 = param_1;
        if (bVar1 != 0) {
          do {
            if (*(char *)((int)piVar10 + 0x9e) != '\0') {
              bVar2 = *(byte *)((int)param_1 + 0x13);
              if (bVar2 < 8) {
                *(byte *)((int)param_1 + 0x13) = bVar2 + 1;
                param_1[bVar2 + 0x58] = piVar10[0x29];
              }
            }
            piVar10 = piVar10 + 5;
          } while (param_1 + (short)(ushort)bVar1 * 5 != piVar10);
        }
        *(undefined1 *)((int)param_1 + 0x19) = 0;
      }
      local_3c = local_3c + 1;
      piVar6 = piVar6 + 4;
    } while (local_3c < *(int *)(param_2 + 0x2c));
    if (local_30 != 0) {
      iVar11 = FUN_0002cf84(piVar12,0x15,local_30,0,0);
      goto LAB_0004f094;
    }
  }
  iVar11 = 0;
LAB_0004f094:
  bVar1 = *(byte *)((int)param_1 + 0x19);
  piVar6 = param_1;
  if (bVar1 != 0) {
    do {
      if (*(char *)((int)piVar6 + 0x9e) != '\0') {
        bVar2 = *(byte *)((int)param_1 + 0x13);
        if (bVar2 < 8) {
          *(byte *)((int)param_1 + 0x13) = bVar2 + 1;
          param_1[bVar2 + 0x58] = piVar6[0x29];
        }
      }
      piVar6 = piVar6 + 5;
    } while (param_1 + (short)(ushort)bVar1 * 5 != piVar6);
  }
  iVar8 = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  iVar7 = *(int *)(param_2 + 0x1c);
  if (*(int *)(param_2 + 0x24) < 1) {
    *param_2 = 0;
  }
  else {
    do {
      iVar8 = iVar8 + 1;
      FUN_0004d6e0(param_1,*(undefined4 *)(iVar7 + 0x14),*(undefined4 *)(iVar7 + 0x10));
      iVar7 = iVar7 + 0x18;
    } while (iVar8 < *(int *)(param_2 + 0x24));
    bVar1 = *(byte *)((int)param_1 + 0x19);
    *param_2 = 0;
    piVar6 = param_1;
    if (bVar1 != 0) {
      do {
        if (*(char *)((int)piVar6 + 0x9e) != '\0') {
          bVar2 = *(byte *)((int)param_1 + 0x13);
          if (bVar2 < 8) {
            *(byte *)((int)param_1 + 0x13) = bVar2 + 1;
            param_1[bVar2 + 0x58] = piVar6[0x29];
          }
        }
        piVar6 = piVar6 + 5;
      } while (piVar6 != param_1 + (short)(ushort)bVar1 * 5);
    }
  }
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  if (iVar11 != 0) {
    if (iVar11 < 0) {
      iVar11 = piVar12[0x22] + -1;
    }
    if (*(char *)(*piVar12 + 0x45) == '\0') {
      puVar9 = (undefined1 *)(iVar11 * 0x14 + piVar12[0x16]);
    }
    else {
      puVar9 = &DAT_0009a104;
    }
    *(int *)(puVar9 + 8) = piVar12[0x22];
  }
  return;
}
